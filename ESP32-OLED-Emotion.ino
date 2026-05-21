
/*

    Hardware:
      ESP32C3
      OLED SH1106 1.3inch
    
    3D:
      https://makerworld.com/en/models/2337661-1-3-oled-esp32-c3-case-desk-companion#profileId-2555055

*/


#include <WiFi.h>
#include <WiFiClientSecure.h>
#include <HTTPClient.h>
#include <time.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SH110X.h>
#include <SmartFont.h>
#include "gif_mario.h"
#include "gif_stick.h"

extern "C" const smart_font_info_t font_line_th12;

const char* WIFI_SSID = "********";
const char* WIFI_PASS = "********";

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_SDA 8
#define OLED_SCL 9
#define OLED_RESET -1
Adafruit_SH1106G OLED(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);
#define WHITE SH110X_WHITE
#define BLACK SH110X_BLACK

const long GMT_OFFSET_SEC = 7 * 3600;
const int  DAYLIGHT_OFFSET_SEC = 0;
const char* NTP_SERVER = "pool.ntp.org";

const char* WEATHER_URL =
  "https://api.open-meteo.com/v1/forecast?latitude=13.75&longitude=100.52"
  "&current=temperature_2m,weather_code&timezone=Asia%2FBangkok";

float currentTemp = 0.0;
int weatherCode = 0;
unsigned long lastWeatherFetch = 0;
const unsigned long WEATHER_INTERVAL = 10UL * 60UL * 1000UL;

void smartDraw(int16_t x, int16_t y)  { OLED.drawPixel(x, y, WHITE); }
void smartClear(int16_t x, int16_t y) { OLED.drawPixel(x, y, BLACK); }
SmartFont thaiFont(smartDraw, smartClear);

const char* THAI_DAY[7] = {
  "อา", "จ", "อ", "พ", "พฤ", "ศ", "ส"
};
const char* THAI_MONTH[12] = {
  "ม.ค.", "ก.พ.", "มี.ค.", "เม.ย.", "พ.ค.", "มิ.ย.",
  "ก.ค.", "ส.ค.", "ก.ย.", "ต.ค.", "พ.ย.", "ธ.ค."
};

const int leftX = 36, rightX = 92;
const int eyeY = 32;
const int eyeW = 36, eyeH = 40, eyeR = 8;

void drawEye(int cx, int cy, int w, int h, int r) {
  if (h < 2) h = 2;
  OLED.fillRoundRect(cx - w / 2, cy - h / 2, w, h, r, WHITE);
}

void drawBigWeatherIcon(int cx, int cy) {
  if (weatherCode == 0) {
    OLED.fillCircle(cx, cy, 8, WHITE);
    for (int a = 0; a < 360; a += 45) {
      float r = a * 3.14159 / 180.0;
      OLED.drawLine(cx + cos(r) * 12, cy + sin(r) * 12,
                    cx + cos(r) * 16, cy + sin(r) * 16, WHITE);
    }
  } else if (weatherCode <= 3) {
    OLED.fillCircle(cx - 6, cy + 2, 6, WHITE);
    OLED.fillCircle(cx + 1, cy - 2, 8, WHITE);
    OLED.fillCircle(cx + 8, cy + 2, 6, WHITE);
    OLED.fillRect(cx - 8, cy + 2, 18, 6, WHITE);
  } else if (weatherCode >= 51 && weatherCode <= 67) {
    OLED.fillCircle(cx - 4, cy - 4, 6, WHITE);
    OLED.fillCircle(cx + 4, cy - 4, 7, WHITE);
    OLED.fillRect(cx - 8, cy - 5, 17, 6, WHITE);
    for (int i = -6; i <= 6; i += 5) {
      OLED.drawLine(cx + i, cy + 4, cx + i - 2, cy + 10, WHITE);
    }
  } else if (weatherCode >= 71 && weatherCode <= 77) {
    for (int a = 0; a < 360; a += 60) {
      float r = a * 3.14159 / 180.0;
      OLED.drawLine(cx, cy, cx + cos(r) * 8, cy + sin(r) * 8, WHITE);
    }
  } else if (weatherCode >= 95) {
    OLED.fillCircle(cx - 4, cy - 4, 6, WHITE);
    OLED.fillCircle(cx + 4, cy - 4, 7, WHITE);
    OLED.fillRect(cx - 8, cy - 5, 17, 6, WHITE);
    OLED.fillTriangle(cx - 2, cy + 2, cx + 4, cy + 2, cx, cy + 10, WHITE);
    OLED.fillTriangle(cx, cy + 6, cx + 4, cy + 6, cx + 1, cy + 14, WHITE);
  } else {
    OLED.fillCircle(cx, cy, 8, WHITE);
  }
}

// mood: 0=happy 1=neutral 2=sad 3=shock 4=love-smile 5=tongue
void drawMouth(int mood, int dx, int dy) {
  int mx = SCREEN_WIDTH / 2 + dx;
  int my = eyeY + 24 + dy;
  switch (mood) {
    case 0:
      OLED.drawCircle(mx, my, 8, WHITE);
      OLED.drawCircle(mx, my, 7, WHITE);
      OLED.fillRect(mx - 9, my - 9, 19, 9, BLACK);
      OLED.fillCircle(mx + 3, my + 5, 2, WHITE);
      break;
    case 1:
      OLED.fillRoundRect(mx - 8, my, 16, 3, 1, WHITE);
      break;
    case 2:
      OLED.drawCircle(mx, my + 7, 7, WHITE);
      OLED.drawCircle(mx, my + 7, 6, WHITE);
      OLED.fillRect(mx - 8, my + 7, 17, 9, BLACK);
      break;
    case 3:
      OLED.fillCircle(mx, my + 2, 4, WHITE);
      OLED.fillCircle(mx, my + 2, 2, BLACK);
      break;
    case 4:
      OLED.drawCircle(mx, my, 5, WHITE);
      OLED.fillRect(mx - 6, my - 6, 13, 6, BLACK);
      break;
    case 5:
      OLED.fillRoundRect(mx - 8, my - 1, 16, 4, 1, WHITE);
      OLED.fillRoundRect(mx + 2, my + 2, 5, 6, 2, WHITE);
      break;
  }
}

void drawCheek() {
  for (int i = 0; i < 3; i++) {
    OLED.drawPixel(leftX - 14 + i, eyeY + 18, WHITE);
    OLED.drawPixel(rightX + 12 + i, eyeY + 18, WHITE);
  }
  OLED.drawPixel(leftX - 13, eyeY + 19, WHITE);
  OLED.drawPixel(rightX + 13, eyeY + 19, WHITE);
}

void drawHeartEye(int cx, int cy) {
  OLED.fillCircle(cx - 5, cy - 3, 6, WHITE);
  OLED.fillCircle(cx + 5, cy - 3, 6, WHITE);
  OLED.fillTriangle(cx - 10, cy, cx + 10, cy, cx, cy + 12, WHITE);
}

int moodForWeather() {
  if (weatherCode == 0) return 0;
  if (weatherCode <= 3) return 1;
  if (weatherCode >= 51 && weatherCode <= 67) return 2;
  if (weatherCode >= 95) return 3;
  return 1;
}

void drawOneEye(int baseX, int dx, int dy, int hL, int wide) {
  if (hL < 2) hL = 2;
  int w = wide ? eyeW + 4 : eyeW;
  int r = wide ? eyeR + 2 : eyeR;
  OLED.fillRoundRect(baseX + dx - w / 2, eyeY + dy - hL / 2, w, hL, r, WHITE);
}

// special: 0=normal 1=heart-eyes 2=shock-bigeye 3=squint ^ ^
void drawFace(int hL, int hR, int dx, int dy, int mood, int special) {
  if (mood < 0) mood = moodForWeather();

  if (special == 1) {
    drawHeartEye(leftX + dx, eyeY + dy);
    drawHeartEye(rightX + dx, eyeY + dy);
    drawMouth(0, 0, 0);
    drawCheek();
  } else if (special == 2) {
    OLED.drawCircle(leftX + dx, eyeY + dy, 18, WHITE);
    OLED.drawCircle(leftX + dx, eyeY + dy, 17, WHITE);
    OLED.drawCircle(rightX + dx, eyeY + dy, 18, WHITE);
    OLED.drawCircle(rightX + dx, eyeY + dy, 17, WHITE);
    OLED.fillCircle(leftX + dx, eyeY + dy, 6, WHITE);
    OLED.fillCircle(rightX + dx, eyeY + dy, 6, WHITE);
    drawMouth(3, 0, 0);
  } else if (special == 3) {
    int r = 18;
    OLED.fillCircle(leftX + dx, eyeY + dy + 5, r, WHITE);
    OLED.fillCircle(rightX + dx, eyeY + dy + 5, r, WHITE);
    OLED.fillRect(leftX + dx - r, eyeY + dy - r + 3, r * 2 + 1, r + 2, BLACK);
    OLED.fillRect(rightX + dx - r, eyeY + dy - r + 3, r * 2 + 1, r + 2, BLACK);
    drawMouth(0, 0, 0);
    drawCheek();
  } else {
    drawOneEye(leftX, dx, dy, hL, 0);
    drawOneEye(rightX, dx, dy, hR, 0);
    drawMouth(mood, 0, 0);
  }

  if (currentTemp >= 33.0 && hL > eyeH / 2) {
    OLED.fillCircle(rightX + 22, eyeY - 14, 3, WHITE);
    OLED.fillTriangle(rightX + 19, eyeY - 14, rightX + 25, eyeY - 14,
                      rightX + 22, eyeY - 21, WHITE);
  }
}

void renderFace(int hL, int hR, int dx, int dy, int mood, int special) {
  OLED.clearDisplay();
  drawFace(hL, hR, dx, dy, mood, special);
  OLED.display();
}

void blinkBoth() {
  for (int h = eyeH; h >= 2; h -= 6)  { renderFace(h, h, 0, 0, -1, 0); delay(15); }
  delay(80);
  for (int h = 2; h <= eyeH; h += 6)  { renderFace(h, h, 0, 0, -1, 0); delay(15); }
}

void wink(bool leftEye) {
  for (int h = eyeH; h >= 2; h -= 6) {
    renderFace(leftEye ? h : eyeH, leftEye ? eyeH : h, 0, 0, 5, 0);
    delay(20);
  }
  delay(250);
  for (int h = 2; h <= eyeH; h += 6) {
    renderFace(leftEye ? h : eyeH, leftEye ? eyeH : h, 0, 0, 5, 0);
    delay(20);
  }
}

void lookAround() {
  for (int x = 0; x <= 10; x += 2)   { renderFace(eyeH, eyeH, x, 0, -1, 0); delay(40); }
  delay(400);
  for (int x = 10; x >= -10; x -= 2) { renderFace(eyeH, eyeH, x, 0, -1, 0); delay(40); }
  delay(400);
  for (int x = -10; x <= 0; x += 2)  { renderFace(eyeH, eyeH, x, 0, -1, 0); delay(40); }
}

void lookUpDown() {
  for (int y = 0; y >= -6; y--) { renderFace(eyeH, eyeH, 0, y, -1, 0); delay(35); }
  delay(250);
  for (int y = -6; y <= 6; y++) { renderFace(eyeH, eyeH, 0, y, -1, 0); delay(35); }
  delay(250);
  for (int y = 6; y >= 0; y--)  { renderFace(eyeH, eyeH, 0, y, -1, 0); delay(35); }
}

void bounceBreath() {
  for (int rep = 0; rep < 2; rep++) {
    for (int y = 0; y <= 3; y++) { renderFace(eyeH, eyeH, 0, y, -1, 0); delay(60); }
    for (int y = 3; y >= 0; y--) { renderFace(eyeH, eyeH, 0, y, -1, 0); delay(60); }
  }
}

void happySqueeze() {
  for (int i = 0; i < 2; i++) {
    renderFace(eyeH, eyeH, 0, 0, 0, 3); delay(400);
    renderFace(eyeH, eyeH, 0, -2, 0, 3); delay(150);
  }
  delay(400);
}

void loveBurst() {
  renderFace(eyeH, eyeH, 0, 0, 0, 1); delay(800);
  renderFace(eyeH, eyeH, 0, -2, 0, 1); delay(300);
  renderFace(eyeH, eyeH, 0, 0, 0, 1); delay(800);
}

void shockJump() {
  renderFace(eyeH, eyeH, 0, 0, 3, 2); delay(300);
  renderFace(eyeH, eyeH, 0, -4, 3, 2); delay(150);
  renderFace(eyeH, eyeH, 0, 0, 3, 2); delay(500);
}

void renderEmotion() {
  renderFace(eyeH, eyeH, 0, 0, -1, 0);
  delay(700);

  uint8_t order[6] = {0, 1, 2, 3, 4, 5};
  for (int i = 0; i < 6; i++) {
    int j = random(0, 6);
    uint8_t t = order[i]; order[i] = order[j]; order[j] = t;
  }

  for (int i = 0; i < 4; i++) {
    switch (order[i]) {
      case 0: blinkBoth(); delay(300); break;
      case 1: wink(true); delay(300); break;
      case 2: lookAround(); delay(200); break;
      case 3: lookUpDown(); delay(200); break;
      case 4: bounceBreath(); delay(200); break;
      case 5:
        if (weatherCode == 0) happySqueeze();
        else if (weatherCode >= 95) shockJump();
        else if (currentTemp <= 25) loveBurst();
        else blinkBoth();
        delay(200);
        break;
    }
  }
  blinkBoth();
}

void renderClock(const char* hhmm, const char* ss, const struct tm* tm_now) {
  OLED.clearDisplay();
  OLED.setTextColor(WHITE);

  char dateStr[40] = "";
  if (tm_now) {
    int wday = tm_now->tm_wday;
    int mday = tm_now->tm_mday;
    int mon  = tm_now->tm_mon;
    int year = tm_now->tm_year + 1900 + 543;  // พ.ศ.
    snprintf(dateStr, sizeof(dateStr), "%s %d %s %d",
             THAI_DAY[wday], mday, THAI_MONTH[mon], year);
  }
  thaiFont.setFont(&font_line_th12);
  int16_t wDate = thaiFont.getWidth(dateStr);
  thaiFont.setPos((SCREEN_WIDTH - wDate) / 2, 38);
  thaiFont.print(dateStr);

  OLED.setTextSize(3);
  int16_t x1, y1; uint16_t wBig, hBig, wSec, hSec;
  OLED.getTextBounds(hhmm, 0, 0, &x1, &y1, &wBig, &hBig);
  OLED.setTextSize(2);
  char secBuf[6];
  snprintf(secBuf, sizeof(secBuf), ":%s", ss);
  OLED.getTextBounds(secBuf, 0, 0, &x1, &y1, &wSec, &hSec);

  int totalW = wBig + wSec;
  int startX = (SCREEN_WIDTH - totalW) / 2;

  // วาดเวลาทับวันที่ พื้นหลังดำลบส่วนที่ทับ
  OLED.setTextColor(WHITE, BLACK);
  OLED.setTextSize(3);
  OLED.setCursor(startX, 4);
  OLED.print(hhmm);
  OLED.setTextSize(2);
  OLED.setCursor(startX + wBig, 12);
  OLED.print(secBuf);
  OLED.setTextColor(WHITE);

  drawBigWeatherIcon(18, 56);
  OLED.setTextSize(2);
  char buf[16];
  snprintf(buf, sizeof(buf), "%.0f", currentTemp);
  OLED.setCursor(52, 50);
  OLED.print(buf);
  OLED.setTextSize(1);
  OLED.setCursor(52 + strlen(buf) * 12, 50);
  OLED.print("o");
  OLED.setTextSize(2);
  OLED.setCursor(52 + strlen(buf) * 12 + 6, 50);
  OLED.print("C");

  OLED.display();
}

void playGif(const uint8_t* const* frames, uint16_t nFrames,
             uint16_t frameDelayMs, uint16_t loops) {
  for (uint16_t l = 0; l < loops; l++) {
    for (uint16_t i = 0; i < nFrames; i++) {
      const uint8_t* frame = (const uint8_t*) pgm_read_ptr(&frames[i]);
      OLED.clearDisplay();
      OLED.drawBitmap(0, 0, frame, 128, 64, WHITE);
      OLED.display();
      delay(frameDelayMs);
    }
  }
}

void fetchWeather() {
  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("WiFi not connected");
    return;
  }
  WiFiClientSecure client;
  client.setInsecure();
  client.setTimeout(8000);

  HTTPClient http;
  http.setTimeout(8000);
  if (!http.begin(client, WEATHER_URL)) {
    Serial.println("http.begin failed");
    return;
  }
  int code = http.GET();
  Serial.printf("HTTP code=%d\n", code);
  if (code == 200) {
    String body = http.getString();
    // field ปรากฏ 2 ครั้ง (current_units กับ current) ใช้ lastIndexOf เพื่อเอาค่าตัวเลข
    int tIdx = body.lastIndexOf("\"temperature_2m\":");
    if (tIdx >= 0) {
      int start = tIdx + strlen("\"temperature_2m\":");
      int end = body.indexOf(',', start);
      if (end < 0) end = body.indexOf('}', start);
      currentTemp = body.substring(start, end).toFloat();
    }
    int wIdx = body.lastIndexOf("\"weather_code\":");
    if (wIdx >= 0) {
      int start = wIdx + strlen("\"weather_code\":");
      int end = body.indexOf(',', start);
      if (end < 0) end = body.indexOf('}', start);
      weatherCode = body.substring(start, end).toInt();
    }
    Serial.printf("Weather: %.1fC code=%d\n", currentTemp, weatherCode);
  } else {
    Serial.printf("Weather HTTP error: %d\n", code);
  }
  http.end();
}

void showBoot(const char* msg) {
  OLED.clearDisplay();
  OLED.setTextColor(WHITE);
  OLED.setTextSize(1);
  OLED.setCursor(0, 0);
  OLED.println("Hello! :)");
  OLED.println("");
  OLED.println(msg);
  OLED.display();
}

void setup() {
  Serial.begin(115200);
  Wire.begin(OLED_SDA, OLED_SCL);
  if (!OLED.begin(0x3C, true)) {
    Serial.println("OLED init failed");
  }
  OLED.clearDisplay();
  OLED.display();

  WiFi.mode(WIFI_STA);
  WiFi.setAutoReconnect(true);
  WiFi.persistent(true);

  int attempt = 0;
  while (WiFi.status() != WL_CONNECTED) {
    attempt++;
    char msg[40];
    snprintf(msg, sizeof(msg), "WiFi try #%d", attempt);
    showBoot(msg);
    Serial.printf("WiFi connect attempt #%d\n", attempt);

    WiFi.disconnect(true, true);
    delay(200);
    WiFi.begin(WIFI_SSID, WIFI_PASS);

    unsigned long t0 = millis();
    while (WiFi.status() != WL_CONNECTED && millis() - t0 < 15000) {
      delay(300);
      Serial.print(".");
    }
    Serial.println();

    if (WiFi.status() == WL_CONNECTED) break;
    showBoot("Retry in 3s...");
    delay(3000);
  }

  Serial.print("WiFi OK ");
  Serial.println(WiFi.localIP());
  showBoot("Sync time...");
  configTime(GMT_OFFSET_SEC, DAYLIGHT_OFFSET_SEC, NTP_SERVER);
  delay(1500);
  showBoot("Get weather...");
  fetchWeather();
  lastWeatherFetch = millis();
}

void loop() {
  if (millis() - lastWeatherFetch > WEATHER_INTERVAL) {
    fetchWeather();
    lastWeatherFetch = millis();
  }

  renderEmotion();

  for (int i = 0; i < 16; i++) {
    struct tm tm_now;
    char hhmm[8] = "--:--";
    char ss[4]   = "--";
    bool ok = getLocalTime(&tm_now, 100);
    if (ok) {
      strftime(hhmm, sizeof(hhmm), "%H:%M", &tm_now);
      strftime(ss,   sizeof(ss),   "%S",    &tm_now);
    }
    renderClock(hhmm, ss, ok ? &tm_now : nullptr);
    delay(500);
  }

  playGif(mario_frames, MARIO_FRAMES, 80, 2);
  playGif(stick_frames, STICK_FRAMES, 90, 1);
}
