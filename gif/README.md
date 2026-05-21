# GIF Assets

GIF ต้นฉบับสำหรับโปรเจกต์ `esp32_oled_emotion` ใช้แปลงเป็น bitmap frames (`gif_mario.h`, `gif_stick.h`) เพื่อนำไปแสดงผลบนจอ OLED ของ ESP32

## ไฟล์

| ไฟล์ | ใช้สำหรับ |
|------|-----------|
| `Mario.gif` | สร้าง `gif_mario.h` |
| `StickFight.gif` | สร้าง `gif_stick.h` |

## วิธีแปลง GIF เป็น header file

ใช้สคริปต์/เครื่องมือใน `../tools/` (เช่น Python + Pillow) เพื่อแปลงแต่ละเฟรมเป็นอาเรย์ขาวดำขนาดตรงกับจอ OLED (เช่น 128x64) แล้ว export เป็น `PROGMEM` array

ตัวอย่าง flow:

1. วาง GIF ใหม่ในโฟลเดอร์นี้
2. รันสคริปต์แปลงจาก `../tools/`
3. นำ header ที่ได้ไป `#include` ใน `esp32_oled_emotion.ino`

## ข้อแนะนำ

- ใช้ GIF ขนาดเล็ก (≤128x64) เพื่อประหยัด flash
- จำกัดจำนวนเฟรมและ frame rate เพื่อความลื่นบน ESP32
- แปลงเป็นภาพ 1-bit (ขาว/ดำ) ก่อน export
