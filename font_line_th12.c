#include "SmartFont.h"
#if defined(__AVR__)
    #include <avr/pgmspace.h>
    #define CONST_PREFIX           const PROGMEM
#elif defined(__XTENSA__)
    #include <pgmspace.h>
    #define CONST_PREFIX           const PROGMEM
#else
    #define CONST_PREFIX           const
#endif

static CONST_PREFIX smart_font_bitmap_t symbol_0x20 = {
    .width = 1,
    .height = 1,
    .data = {
        0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x21 = {
    .width = 1,
    .height = 9,
    .data = {
        0xfc, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x22 = {
    .width = 3,
    .height = 3,
    .data = {
        0xb6, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x23 = {
    .width = 8,
    .height = 9,
    .data = {
        0x22, 0x24, 0x24, 0xfe, 0x24, 0x48, 0xfe, 0x48, 0x48, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x24 = {
    .width = 6,
    .height = 10,
    .data = {
        0x10, 0xe5, 0x54, 0x30, 0x79, 0x55, 0x38, 0x40, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x25 = {
    .width = 11,
    .height = 9,
    .data = {
        0x71, 0x92, 0x22, 0x48, 0x49, 0x07, 0x5c, 0x12, 0x82, 0x88, 0x8a, 0x21, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x26 = {
    .width = 7,
    .height = 9,
    .data = {
        0x79, 0x1a, 0x04, 0x06, 0xf0, 0xa1, 0x42, 0x78, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x27 = {
    .width = 1,
    .height = 3,
    .data = {
        0xe0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x28 = {
    .width = 3,
    .height = 11,
    .data = {
        0x7a, 0x49, 0x24, 0x99, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x29 = {
    .width = 4,
    .height = 11,
    .data = {
        0xc2, 0x31, 0x11, 0x11, 0x22, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x2a = {
    .width = 4,
    .height = 4,
    .data = {
        0x4d, 0x6b, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x2b = {
    .width = 5,
    .height = 5,
    .data = {
        0x21, 0x3e, 0x42, 0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x2c = {
    .width = 1,
    .height = 3,
    .data = {
        0xe0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x2d = {
    .width = 4,
    .height = 1,
    .data = {
        0xf0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x2e = {
    .width = 1,
    .height = 1,
    .data = {
        0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x2f = {
    .width = 4,
    .height = 10,
    .data = {
        0x11, 0x12, 0x22, 0x44, 0x4c, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x30 = {
    .width = 6,
    .height = 9,
    .data = {
        0x7b, 0x38, 0x61, 0x86, 0x18, 0x73, 0x78, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x31 = {
    .width = 4,
    .height = 9,
    .data = {
        0x37, 0x91, 0x11, 0x11, 0x10, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x32 = {
    .width = 6,
    .height = 9,
    .data = {
        0x72, 0x20, 0x82, 0x18, 0xc2, 0x10, 0xfc, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x33 = {
    .width = 6,
    .height = 9,
    .data = {
        0x72, 0x20, 0x82, 0x30, 0x28, 0x62, 0x70, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x34 = {
    .width = 7,
    .height = 9,
    .data = {
        0x04, 0x18, 0x50, 0xa2, 0x48, 0xbf, 0x82, 0x04, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x35 = {
    .width = 6,
    .height = 9,
    .data = {
        0xfa, 0x08, 0x3c, 0x88, 0x18, 0x62, 0x70, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x36 = {
    .width = 6,
    .height = 9,
    .data = {
        0x30, 0x84, 0x3c, 0x8a, 0x38, 0xe2, 0x70, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x37 = {
    .width = 6,
    .height = 9,
    .data = {
        0xfc, 0x10, 0xc2, 0x08, 0x41, 0x08, 0x20, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x38 = {
    .width = 6,
    .height = 9,
    .data = {
        0x7a, 0x28, 0x62, 0x72, 0x38, 0x63, 0x78, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x39 = {
    .width = 7,
    .height = 9,
    .data = {
        0x38, 0x89, 0x16, 0x34, 0x47, 0x82, 0x08, 0x30, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x3a = {
    .width = 1,
    .height = 6,
    .data = {
        0x84, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x3b = {
    .width = 1,
    .height = 7,
    .data = {
        0x8e, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x3c = {
    .width = 5,
    .height = 6,
    .data = {
        0x08, 0xd9, 0x83, 0x04, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x3d = {
    .width = 5,
    .height = 4,
    .data = {
        0xf8, 0x01, 0xf0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x3e = {
    .width = 5,
    .height = 6,
    .data = {
        0x83, 0x06, 0x36, 0x40, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x3f = {
    .width = 6,
    .height = 9,
    .data = {
        0x7b, 0x10, 0x43, 0x38, 0x82, 0x00, 0x30, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x40 = {
    .width = 10,
    .height = 10,
    .data = {
        0x1f, 0x18, 0x29, 0xd6, 0x89, 0xa1, 0x68, 0x99, 0xda, 0x00, 0x40, 0x0f, 0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x41 = {
    .width = 8,
    .height = 9,
    .data = {
        0x08, 0x18, 0x14, 0x34, 0x26, 0x22, 0x7e, 0x41, 0xc1, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x42 = {
    .width = 6,
    .height = 9,
    .data = {
        0xfa, 0x18, 0x61, 0xfa, 0x18, 0x61, 0xf8, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x43 = {
    .width = 8,
    .height = 9,
    .data = {
        0x3c, 0x42, 0x83, 0x80, 0x80, 0x80, 0x81, 0x42, 0x3c, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x44 = {
    .width = 7,
    .height = 9,
    .data = {
        0xf9, 0x0a, 0x0c, 0x18, 0x30, 0x60, 0xc2, 0xf8, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x45 = {
    .width = 6,
    .height = 9,
    .data = {
        0xfe, 0x08, 0x20, 0xfa, 0x08, 0x20, 0xfc, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x46 = {
    .width = 5,
    .height = 9,
    .data = {
        0xfc, 0x21, 0x0f, 0xc2, 0x10, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x47 = {
    .width = 8,
    .height = 9,
    .data = {
        0x3c, 0x42, 0x83, 0x80, 0x8f, 0x81, 0x81, 0x42, 0x3c, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x48 = {
    .width = 7,
    .height = 9,
    .data = {
        0x83, 0x06, 0x0c, 0x1f, 0xf0, 0x60, 0xc1, 0x82, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x49 = {
    .width = 1,
    .height = 9,
    .data = {
        0xff, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x4a = {
    .width = 5,
    .height = 9,
    .data = {
        0x78, 0x42, 0x10, 0x84, 0x31, 0x70, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x4b = {
    .width = 7,
    .height = 9,
    .data = {
        0x85, 0x12, 0x45, 0x8f, 0x19, 0x22, 0x42, 0x86, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x4c = {
    .width = 6,
    .height = 9,
    .data = {
        0x82, 0x08, 0x20, 0x82, 0x08, 0x20, 0xfc, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x4d = {
    .width = 9,
    .height = 9,
    .data = {
        0x80, 0xe0, 0xf8, 0x74, 0x59, 0x2c, 0xa6, 0x23, 0x01, 0x80, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x4e = {
    .width = 7,
    .height = 9,
    .data = {
        0x83, 0x86, 0x8d, 0x19, 0x31, 0x62, 0xc3, 0x82, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x4f = {
    .width = 8,
    .height = 9,
    .data = {
        0x3c, 0x42, 0x81, 0x81, 0x81, 0x81, 0x81, 0x42, 0x3c, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x50 = {
    .width = 6,
    .height = 9,
    .data = {
        0xfa, 0x18, 0x61, 0x87, 0xe8, 0x20, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x51 = {
    .width = 8,
    .height = 9,
    .data = {
        0x3c, 0x42, 0x81, 0x81, 0x81, 0x81, 0x81, 0x42, 0x3f, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x52 = {
    .width = 6,
    .height = 9,
    .data = {
        0xfa, 0x18, 0x61, 0x87, 0xe8, 0xa3, 0x84, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x53 = {
    .width = 7,
    .height = 9,
    .data = {
        0x38, 0x89, 0x03, 0x03, 0x80, 0xb0, 0xa2, 0x38, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x54 = {
    .width = 7,
    .height = 9,
    .data = {
        0xfe, 0x20, 0x40, 0x81, 0x02, 0x04, 0x08, 0x10, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x55 = {
    .width = 7,
    .height = 9,
    .data = {
        0x83, 0x06, 0x0c, 0x18, 0x30, 0x60, 0xa2, 0x78, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x56 = {
    .width = 8,
    .height = 9,
    .data = {
        0xc1, 0x41, 0x42, 0x22, 0x26, 0x24, 0x14, 0x18, 0x08, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x57 = {
    .width = 13,
    .height = 9,
    .data = {
        0xc2, 0x0a, 0x10, 0x91, 0x44, 0xca, 0x22, 0x52, 0x14, 0x50, 0x62, 0x83, 0x18, 0x10, 0x40, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x58 = {
    .width = 8,
    .height = 9,
    .data = {
        0x42, 0x64, 0x24, 0x18, 0x18, 0x18, 0x24, 0x46, 0xc3, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x59 = {
    .width = 8,
    .height = 9,
    .data = {
        0xc3, 0x42, 0x24, 0x24, 0x18, 0x08, 0x08, 0x08, 0x08, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x5a = {
    .width = 7,
    .height = 9,
    .data = {
        0x7e, 0x08, 0x30, 0x41, 0x06, 0x08, 0x20, 0xfe, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x5b = {
    .width = 2,
    .height = 11,
    .data = {
        0xea, 0xaa, 0xac, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x5c = {
    .width = 4,
    .height = 10,
    .data = {
        0xc4, 0x44, 0x22, 0x21, 0x11, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x5d = {
    .width = 3,
    .height = 11,
    .data = {
        0xe4, 0x92, 0x49, 0x27, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x5e = {
    .width = 5,
    .height = 5,
    .data = {
        0x21, 0x14, 0x98, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x5f = {
    .width = 5,
    .height = 1,
    .data = {
        0xf8, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x61 = {
    .width = 7,
    .height = 6,
    .data = {
        0x3a, 0x8d, 0x0e, 0x14, 0x67, 0x40, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x62 = {
    .width = 6,
    .height = 9,
    .data = {
        0x82, 0x08, 0x3e, 0x8e, 0x18, 0x63, 0xf8, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x63 = {
    .width = 6,
    .height = 6,
    .data = {
        0x39, 0x14, 0x30, 0x44, 0xe0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x64 = {
    .width = 7,
    .height = 9,
    .data = {
        0x02, 0x04, 0x09, 0xd4, 0x68, 0x70, 0xa3, 0x3a, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x65 = {
    .width = 6,
    .height = 6,
    .data = {
        0x39, 0x17, 0xf0, 0x44, 0xe0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x66 = {
    .width = 5,
    .height = 9,
    .data = {
        0x32, 0x51, 0xe4, 0x21, 0x08, 0x40, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x67 = {
    .width = 7,
    .height = 9,
    .data = {
        0x3a, 0x8d, 0x0e, 0x14, 0x67, 0x40, 0xa2, 0x38, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x68 = {
    .width = 5,
    .height = 9,
    .data = {
        0x84, 0x21, 0xf8, 0xc6, 0x31, 0x88, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x69 = {
    .width = 1,
    .height = 9,
    .data = {
        0x9f, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x6a = {
    .width = 4,
    .height = 12,
    .data = {
        0x10, 0x01, 0x11, 0x11, 0x11, 0xd6, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x6b = {
    .width = 5,
    .height = 9,
    .data = {
        0x84, 0x21, 0x3a, 0x72, 0xd2, 0x88, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x6c = {
    .width = 1,
    .height = 9,
    .data = {
        0xff, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x6d = {
    .width = 9,
    .height = 6,
    .data = {
        0xf3, 0xc6, 0x62, 0x31, 0x18, 0x8c, 0x44, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x6e = {
    .width = 5,
    .height = 6,
    .data = {
        0xfc, 0x63, 0x18, 0xc4, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x6f = {
    .width = 7,
    .height = 6,
    .data = {
        0x38, 0x89, 0x0e, 0x14, 0x47, 0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x70 = {
    .width = 6,
    .height = 9,
    .data = {
        0xfa, 0x38, 0x61, 0x8f, 0xe8, 0x20, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x71 = {
    .width = 7,
    .height = 9,
    .data = {
        0x3a, 0x8d, 0x0e, 0x14, 0x67, 0x40, 0x81, 0x02, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x72 = {
    .width = 3,
    .height = 6,
    .data = {
        0xf2, 0x49, 0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x73 = {
    .width = 5,
    .height = 6,
    .data = {
        0x72, 0x58, 0x3c, 0xbc, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x74 = {
    .width = 5,
    .height = 8,
    .data = {
        0x42, 0x3c, 0x84, 0x21, 0x26, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x75 = {
    .width = 5,
    .height = 6,
    .data = {
        0x8c, 0x63, 0x18, 0xbc, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x76 = {
    .width = 6,
    .height = 6,
    .data = {
        0xc5, 0x14, 0x8a, 0x30, 0x40, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x77 = {
    .width = 9,
    .height = 6,
    .data = {
        0xc8, 0xa6, 0x53, 0x26, 0x63, 0x31, 0x10, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x78 = {
    .width = 6,
    .height = 6,
    .data = {
        0xcd, 0xa3, 0x0c, 0x4b, 0x30, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x79 = {
    .width = 6,
    .height = 9,
    .data = {
        0xc5, 0x14, 0x8a, 0x30, 0x41, 0x08, 0x20, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x7a = {
    .width = 4,
    .height = 6,
    .data = {
        0xf3, 0x24, 0xcf, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x7b = {
    .width = 4,
    .height = 11,
    .data = {
        0x34, 0x44, 0x48, 0x44, 0x44, 0x30, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x7c = {
    .width = 1,
    .height = 10,
    .data = {
        0xff, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x7d = {
    .width = 4,
    .height = 11,
    .data = {
        0xc2, 0x22, 0x21, 0x22, 0x22, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0x7e = {
    .width = 6,
    .height = 3,
    .data = {
        0xc6, 0x99, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b881 = {
    .width = 5,
    .height = 7,
    .data = {
        0xfc, 0x63, 0x18, 0xc6, 0x20, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b882 = {
    .width = 5,
    .height = 7,
    .data = {
        0xca, 0x63, 0x18, 0xc5, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b883 = {
    .width = 6,
    .height = 7,
    .data = {
        0xe4, 0x92, 0x51, 0x45, 0x13, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b884 = {
    .width = 5,
    .height = 7,
    .data = {
        0x74, 0x63, 0xd8, 0xc6, 0x20, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b885 = {
    .width = 6,
    .height = 8,
    .data = {
        0x52, 0xe8, 0x61, 0xe6, 0x18, 0x61, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b886 = {
    .width = 6,
    .height = 7,
    .data = {
        0xe4, 0x92, 0x51, 0x45, 0x95, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b887 = {
    .width = 6,
    .height = 7,
    .data = {
        0xb9, 0x14, 0x51, 0x24, 0xa3, 0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b888 = {
    .width = 6,
    .height = 7,
    .data = {
        0x7b, 0x30, 0x59, 0x24, 0xa3, 0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b889 = {
    .width = 5,
    .height = 7,
    .data = {
        0x74, 0x43, 0x18, 0xc5, 0xe0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b88a = {
    .width = 5,
    .height = 7,
    .data = {
        0xca, 0xaf, 0x18, 0xc5, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b88b = {
    .width = 6,
    .height = 7,
    .data = {
        0xe4, 0xb2, 0xd1, 0x45, 0x13, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b88c = {
    .width = 10,
    .height = 7,
    .data = {
        0xf8, 0x62, 0x18, 0x86, 0x21, 0x88, 0x63, 0x26, 0xb8, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b88d = {
    .width = 10,
    .height = 10,
    .data = {
        0xf8, 0x62, 0x18, 0x86, 0x21, 0x88, 0xe3, 0x36, 0x74, 0x01, 0x0c, 0x81, 0xe0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b88e = {
    .width = 7,
    .height = 10,
    .data = {
        0x7c, 0x89, 0x0a, 0x14, 0x28, 0x70, 0x81, 0x3a, 0xcc, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b88f = {
    .width = 7,
    .height = 10,
    .data = {
        0x7c, 0x89, 0x0a, 0x14, 0x28, 0x70, 0x81, 0x52, 0x78, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b890 = {
    .width = 6,
    .height = 10,
    .data = {
        0x7f, 0x30, 0x59, 0x24, 0xa3, 0x00, 0x95, 0xf0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b891 = {
    .width = 6,
    .height = 7,
    .data = {
        0xec, 0xd2, 0x51, 0x45, 0x14, 0x40, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b892 = {
    .width = 10,
    .height = 7,
    .data = {
        0x78, 0x62, 0x18, 0x46, 0x11, 0x84, 0x61, 0x36, 0x78, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b893 = {
    .width = 10,
    .height = 7,
    .data = {
        0xf8, 0x62, 0x18, 0x86, 0x21, 0x88, 0xe3, 0x36, 0x74, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b894 = {
    .width = 6,
    .height = 7,
    .data = {
        0x72, 0x28, 0x61, 0x86, 0x16, 0x40, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b895 = {
    .width = 6,
    .height = 7,
    .data = {
        0x7a, 0x18, 0x61, 0x86, 0x16, 0x40, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b896 = {
    .width = 5,
    .height = 7,
    .data = {
        0xfc, 0x63, 0x18, 0xc5, 0xa0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b897 = {
    .width = 5,
    .height = 7,
    .data = {
        0xbe, 0x63, 0x18, 0xc6, 0x20, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b898 = {
    .width = 5,
    .height = 7,
    .data = {
        0x74, 0x70, 0x68, 0xc7, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b899 = {
    .width = 5,
    .height = 7,
    .data = {
        0x8c, 0x63, 0x18, 0xc5, 0xe0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b89a = {
    .width = 5,
    .height = 7,
    .data = {
        0x8c, 0x63, 0x18, 0xc5, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b89b = {
    .width = 5,
    .height = 10,
    .data = {
        0x08, 0x43, 0x18, 0xc6, 0x31, 0x8b, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b89c = {
    .width = 6,
    .height = 7,
    .data = {
        0xe6, 0x18, 0x69, 0xb7, 0x38, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b89d = {
    .width = 6,
    .height = 10,
    .data = {
        0x04, 0x10, 0x79, 0x86, 0x1a, 0x6d, 0xce, 0x30, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b89e = {
    .width = 8,
    .height = 7,
    .data = {
        0x89, 0x5a, 0x5a, 0x5a, 0x66, 0x66, 0x24, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b89f = {
    .width = 8,
    .height = 10,
    .data = {
        0x01, 0x01, 0x01, 0x92, 0x5a, 0x5a, 0x5a, 0x66, 0x66, 0x24, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8a0 = {
    .width = 7,
    .height = 7,
    .data = {
        0x7c, 0x89, 0x0a, 0x14, 0x28, 0x70, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8a1 = {
    .width = 5,
    .height = 7,
    .data = {
        0x8c, 0x63, 0x18, 0xe6, 0xe0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8a2 = {
    .width = 5,
    .height = 7,
    .data = {
        0xec, 0x62, 0xd8, 0xc7, 0xe0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8a3 = {
    .width = 5,
    .height = 7,
    .data = {
        0x72, 0x50, 0x60, 0xe5, 0xe0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8a4 = {
    .width = 5,
    .height = 10,
    .data = {
        0xfc, 0x63, 0x18, 0xc5, 0xa1, 0x08, 0x40, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8a5 = {
    .width = 5,
    .height = 7,
    .data = {
        0x74, 0x42, 0xf8, 0xc7, 0xa0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8a6 = {
    .width = 7,
    .height = 10,
    .data = {
        0x7c, 0x89, 0x0a, 0x14, 0x28, 0x70, 0x81, 0x02, 0x04, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8a7 = {
    .width = 6,
    .height = 7,
    .data = {
        0x7b, 0x30, 0x41, 0x05, 0x33, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8a8 = {
    .width = 6,
    .height = 7,
    .data = {
        0x7e, 0x28, 0xba, 0x8a, 0x28, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8a9 = {
    .width = 6,
    .height = 7,
    .data = {
        0x86, 0x19, 0xe1, 0x8e, 0x27, 0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8aa = {
    .width = 6,
    .height = 7,
    .data = {
        0x7e, 0x20, 0x9e, 0x8a, 0x2e, 0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8ab = {
    .width = 6,
    .height = 7,
    .data = {
        0x8a, 0x2f, 0xa4, 0x8a, 0x28, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8ac = {
    .width = 8,
    .height = 9,
    .data = {
        0x01, 0x02, 0x9e, 0x42, 0x52, 0x5a, 0x5a, 0x66, 0x24, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8ad = {
    .width = 5,
    .height = 7,
    .data = {
        0x74, 0x43, 0xd8, 0xc5, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8ae = {
    .width = 7,
    .height = 7,
    .data = {
        0x3e, 0x88, 0x13, 0xa4, 0x48, 0x8e, 0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8af = {
    .width = 5,
    .height = 7,
    .data = {
        0x7c, 0x62, 0xf0, 0x84, 0x20, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8b0 = {
    .width = 3,
    .height = 5,
    .data = {
        0x9c, 0x4e, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8b1 = {
    .width = 4,
    .height = 2,
    .data = {
        0x8f, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8b2 = {
    .width = 4,
    .height = 7,
    .data = {
        0x79, 0x11, 0x11, 0x10, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8b3 = {
    .width = 7,
    .height = 10,
    .data = {
        0xe1, 0xc0, 0x00, 0x71, 0x20, 0x40, 0x81, 0x02, 0x04, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8b4 = {
    .width = 5,
    .height = 1,
    .data = {
        0xf8, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8b5 = {
    .width = 5,
    .height = 2,
    .data = {
        0x0f, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8b6 = {
    .width = 5,
    .height = 3,
    .data = {
        0x08, 0xfe, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8b7 = {
    .width = 5,
    .height = 2,
    .data = {
        0x1f, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8b8 = {
    .width = 2,
    .height = 2,
    .data = {
        0xd0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8b9 = {
    .width = 4,
    .height = 3,
    .data = {
        0xd5, 0x70, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8ba = {
    .width = 1,
    .height = 1,
    .data = {
        0x80, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b8bf = {
    .width = 5,
    .height = 11,
    .data = {
        0x27, 0xab, 0x5a, 0xfa, 0xb5, 0xaf, 0xc8, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b980 = {
    .width = 1,
    .height = 7,
    .data = {
        0xfe, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b981 = {
    .width = 4,
    .height = 7,
    .data = {
        0x99, 0x99, 0x99, 0x90, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b982 = {
    .width = 4,
    .height = 12,
    .data = {
        0xf4, 0x44, 0x44, 0x44, 0x44, 0x44, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b983 = {
    .width = 4,
    .height = 12,
    .data = {
        0x69, 0x11, 0x22, 0x22, 0x22, 0x22, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b984 = {
    .width = 4,
    .height = 12,
    .data = {
        0xf2, 0x24, 0x44, 0x44, 0x44, 0x44, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b985 = {
    .width = 4,
    .height = 10,
    .data = {
        0x79, 0x11, 0x11, 0x11, 0x11, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b986 = {
    .width = 5,
    .height = 10,
    .data = {
        0x7f, 0x63, 0x10, 0x84, 0x21, 0x08, 0x40, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b987 = {
    .width = 5,
    .height = 3,
    .data = {
        0x7d, 0x1e, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b988 = {
    .width = 1,
    .height = 2,
    .data = {
        0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b989 = {
    .width = 4,
    .height = 2,
    .data = {
        0x87, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b98a = {
    .width = 5,
    .height = 2,
    .data = {
        0xe4, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b98b = {
    .width = 3,
    .height = 3,
    .data = {
        0x5d, 0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b98c = {
    .width = 3,
    .height = 2,
    .data = {
        0xf0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b98d = {
    .width = 3,
    .height = 3,
    .data = {
        0x55, 0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b98e = {
    .width = 2,
    .height = 2,
    .data = {
        0xf0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b98f = {
    .width = 6,
    .height = 6,
    .data = {
        0x72, 0xed, 0x75, 0xb9, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b990 = {
    .width = 6,
    .height = 6,
    .data = {
        0x72, 0x28, 0x61, 0x89, 0xc0, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b991 = {
    .width = 6,
    .height = 7,
    .data = {
        0x72, 0x28, 0x61, 0xe8, 0x27, 0x00, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b992 = {
    .width = 7,
    .height = 8,
    .data = {
        0x81, 0x02, 0xf5, 0x1a, 0x30, 0x61, 0xbe, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b993 = {
    .width = 6,
    .height = 6,
    .data = {
        0xee, 0x59, 0x65, 0x87, 0x90, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b994 = {
    .width = 6,
    .height = 8,
    .data = {
        0x04, 0x27, 0xa0, 0x9a, 0x49, 0x1f, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b995 = {
    .width = 6,
    .height = 8,
    .data = {
        0x65, 0x67, 0xa0, 0x9a, 0x49, 0x1f, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b996 = {
    .width = 6,
    .height = 8,
    .data = {
        0x82, 0x07, 0x81, 0x04, 0x14, 0x4e, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b997 = {
    .width = 8,
    .height = 8,
    .data = {
        0x01, 0x01, 0xfd, 0x95, 0x95, 0x95, 0x85, 0xe7, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b998 = {
    .width = 6,
    .height = 8,
    .data = {
        0x04, 0x17, 0xa0, 0x82, 0x1b, 0x53, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b999 = {
    .width = 6,
    .height = 8,
    .data = {
        0x04, 0x1f, 0xe4, 0x92, 0x48, 0xba, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b99a = {
    .width = 8,
    .height = 7,
    .data = {
        0x79, 0x89, 0x89, 0x79, 0x09, 0x09, 0x09, 
    }
};

static CONST_PREFIX smart_font_bitmap_t symbol_0xe0b99b = {
    .width = 9,
    .height = 5,
    .data = {
        0xe0, 0x45, 0x22, 0x92, 0xbf, 0x00, 
    }
};

const smart_font_info_t font_line_th12 = {
    .count = 181,
    .font_size = 12,
    .height = 19,
    .symbols = {
        {.utf8=0x20, .offset_x=0, .offset_y=-1, .cur_dist=3, .bitmap=&symbol_0x20},
        {.utf8=0x21, .offset_x=1, .offset_y=-9, .cur_dist=3, .bitmap=&symbol_0x21},
        {.utf8=0x22, .offset_x=1, .offset_y=-9, .cur_dist=5, .bitmap=&symbol_0x22},
        {.utf8=0x23, .offset_x=1, .offset_y=-9, .cur_dist=9, .bitmap=&symbol_0x23},
        {.utf8=0x24, .offset_x=0, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x24},
        {.utf8=0x25, .offset_x=0, .offset_y=-9, .cur_dist=11, .bitmap=&symbol_0x25},
        {.utf8=0x26, .offset_x=1, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0x26},
        {.utf8=0x27, .offset_x=1, .offset_y=-9, .cur_dist=3, .bitmap=&symbol_0x27},
        {.utf8=0x28, .offset_x=1, .offset_y=-9, .cur_dist=5, .bitmap=&symbol_0x28},
        {.utf8=0x29, .offset_x=0, .offset_y=-9, .cur_dist=5, .bitmap=&symbol_0x29},
        {.utf8=0x2a, .offset_x=1, .offset_y=-9, .cur_dist=6, .bitmap=&symbol_0x2a},
        {.utf8=0x2b, .offset_x=1, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0x2b},
        {.utf8=0x2c, .offset_x=1, .offset_y=-1, .cur_dist=3, .bitmap=&symbol_0x2c},
        {.utf8=0x2d, .offset_x=1, .offset_y=-4, .cur_dist=6, .bitmap=&symbol_0x2d},
        {.utf8=0x2e, .offset_x=1, .offset_y=-1, .cur_dist=3, .bitmap=&symbol_0x2e},
        {.utf8=0x2f, .offset_x=0, .offset_y=-9, .cur_dist=5, .bitmap=&symbol_0x2f},
        {.utf8=0x30, .offset_x=1, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0x30},
        {.utf8=0x31, .offset_x=0, .offset_y=-9, .cur_dist=5, .bitmap=&symbol_0x31},
        {.utf8=0x32, .offset_x=1, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x32},
        {.utf8=0x33, .offset_x=1, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x33},
        {.utf8=0x34, .offset_x=0, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0x34},
        {.utf8=0x35, .offset_x=1, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x35},
        {.utf8=0x36, .offset_x=1, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x36},
        {.utf8=0x37, .offset_x=0, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x37},
        {.utf8=0x38, .offset_x=1, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0x38},
        {.utf8=0x39, .offset_x=0, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x39},
        {.utf8=0x3a, .offset_x=1, .offset_y=-6, .cur_dist=3, .bitmap=&symbol_0x3a},
        {.utf8=0x3b, .offset_x=1, .offset_y=-6, .cur_dist=3, .bitmap=&symbol_0x3b},
        {.utf8=0x3c, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0x3c},
        {.utf8=0x3d, .offset_x=1, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0x3d},
        {.utf8=0x3e, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0x3e},
        {.utf8=0x3f, .offset_x=0, .offset_y=-9, .cur_dist=6, .bitmap=&symbol_0x3f},
        {.utf8=0x40, .offset_x=1, .offset_y=-7, .cur_dist=12, .bitmap=&symbol_0x40},
        {.utf8=0x41, .offset_x=0, .offset_y=-9, .cur_dist=9, .bitmap=&symbol_0x41},
        {.utf8=0x42, .offset_x=1, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0x42},
        {.utf8=0x43, .offset_x=1, .offset_y=-9, .cur_dist=9, .bitmap=&symbol_0x43},
        {.utf8=0x44, .offset_x=1, .offset_y=-9, .cur_dist=9, .bitmap=&symbol_0x44},
        {.utf8=0x45, .offset_x=1, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x45},
        {.utf8=0x46, .offset_x=1, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x46},
        {.utf8=0x47, .offset_x=1, .offset_y=-9, .cur_dist=10, .bitmap=&symbol_0x47},
        {.utf8=0x48, .offset_x=1, .offset_y=-9, .cur_dist=9, .bitmap=&symbol_0x48},
        {.utf8=0x49, .offset_x=1, .offset_y=-9, .cur_dist=3, .bitmap=&symbol_0x49},
        {.utf8=0x4a, .offset_x=0, .offset_y=-9, .cur_dist=6, .bitmap=&symbol_0x4a},
        {.utf8=0x4b, .offset_x=1, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0x4b},
        {.utf8=0x4c, .offset_x=1, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x4c},
        {.utf8=0x4d, .offset_x=1, .offset_y=-9, .cur_dist=11, .bitmap=&symbol_0x4d},
        {.utf8=0x4e, .offset_x=1, .offset_y=-9, .cur_dist=9, .bitmap=&symbol_0x4e},
        {.utf8=0x4f, .offset_x=1, .offset_y=-9, .cur_dist=10, .bitmap=&symbol_0x4f},
        {.utf8=0x50, .offset_x=1, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0x50},
        {.utf8=0x51, .offset_x=1, .offset_y=-9, .cur_dist=10, .bitmap=&symbol_0x51},
        {.utf8=0x52, .offset_x=1, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0x52},
        {.utf8=0x53, .offset_x=0, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x53},
        {.utf8=0x54, .offset_x=0, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0x54},
        {.utf8=0x55, .offset_x=1, .offset_y=-9, .cur_dist=9, .bitmap=&symbol_0x55},
        {.utf8=0x56, .offset_x=0, .offset_y=-9, .cur_dist=9, .bitmap=&symbol_0x56},
        {.utf8=0x57, .offset_x=0, .offset_y=-9, .cur_dist=13, .bitmap=&symbol_0x57},
        {.utf8=0x58, .offset_x=0, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0x58},
        {.utf8=0x59, .offset_x=0, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0x59},
        {.utf8=0x5a, .offset_x=0, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x5a},
        {.utf8=0x5b, .offset_x=1, .offset_y=-9, .cur_dist=4, .bitmap=&symbol_0x5b},
        {.utf8=0x5c, .offset_x=0, .offset_y=-9, .cur_dist=5, .bitmap=&symbol_0x5c},
        {.utf8=0x5d, .offset_x=0, .offset_y=-9, .cur_dist=4, .bitmap=&symbol_0x5d},
        {.utf8=0x5e, .offset_x=1, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x5e},
        {.utf8=0x5f, .offset_x=1, .offset_y=1, .cur_dist=7, .bitmap=&symbol_0x5f},
        {.utf8=0x61, .offset_x=0, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0x61},
        {.utf8=0x62, .offset_x=1, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x62},
        {.utf8=0x63, .offset_x=0, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0x63},
        {.utf8=0x64, .offset_x=0, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x64},
        {.utf8=0x65, .offset_x=0, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0x65},
        {.utf8=0x66, .offset_x=0, .offset_y=-9, .cur_dist=4, .bitmap=&symbol_0x66},
        {.utf8=0x67, .offset_x=0, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0x67},
        {.utf8=0x68, .offset_x=1, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x68},
        {.utf8=0x69, .offset_x=1, .offset_y=-9, .cur_dist=3, .bitmap=&symbol_0x69},
        {.utf8=0x6a, .offset_x=-2, .offset_y=-9, .cur_dist=3, .bitmap=&symbol_0x6a},
        {.utf8=0x6b, .offset_x=1, .offset_y=-9, .cur_dist=7, .bitmap=&symbol_0x6b},
        {.utf8=0x6c, .offset_x=1, .offset_y=-9, .cur_dist=3, .bitmap=&symbol_0x6c},
        {.utf8=0x6d, .offset_x=1, .offset_y=-6, .cur_dist=11, .bitmap=&symbol_0x6d},
        {.utf8=0x6e, .offset_x=1, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0x6e},
        {.utf8=0x6f, .offset_x=0, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0x6f},
        {.utf8=0x70, .offset_x=1, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0x70},
        {.utf8=0x71, .offset_x=0, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0x71},
        {.utf8=0x72, .offset_x=1, .offset_y=-6, .cur_dist=5, .bitmap=&symbol_0x72},
        {.utf8=0x73, .offset_x=0, .offset_y=-6, .cur_dist=6, .bitmap=&symbol_0x73},
        {.utf8=0x74, .offset_x=0, .offset_y=-8, .cur_dist=5, .bitmap=&symbol_0x74},
        {.utf8=0x75, .offset_x=1, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0x75},
        {.utf8=0x76, .offset_x=0, .offset_y=-6, .cur_dist=6, .bitmap=&symbol_0x76},
        {.utf8=0x77, .offset_x=0, .offset_y=-6, .cur_dist=10, .bitmap=&symbol_0x77},
        {.utf8=0x78, .offset_x=0, .offset_y=-6, .cur_dist=6, .bitmap=&symbol_0x78},
        {.utf8=0x79, .offset_x=0, .offset_y=-6, .cur_dist=6, .bitmap=&symbol_0x79},
        {.utf8=0x7a, .offset_x=1, .offset_y=-6, .cur_dist=6, .bitmap=&symbol_0x7a},
        {.utf8=0x7b, .offset_x=1, .offset_y=-9, .cur_dist=5, .bitmap=&symbol_0x7b},
        {.utf8=0x7c, .offset_x=1, .offset_y=-9, .cur_dist=3, .bitmap=&symbol_0x7c},
        {.utf8=0x7d, .offset_x=0, .offset_y=-9, .cur_dist=5, .bitmap=&symbol_0x7d},
        {.utf8=0x7e, .offset_x=1, .offset_y=-5, .cur_dist=7, .bitmap=&symbol_0x7e},
        {.utf8=0xe0b881, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b881},
        {.utf8=0xe0b882, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b882},
        {.utf8=0xe0b883, .offset_x=0, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b883},
        {.utf8=0xe0b884, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b884},
        {.utf8=0xe0b885, .offset_x=1, .offset_y=-8, .cur_dist=8, .bitmap=&symbol_0xe0b885},
        {.utf8=0xe0b886, .offset_x=0, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b886},
        {.utf8=0xe0b887, .offset_x=0, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b887},
        {.utf8=0xe0b888, .offset_x=0, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b888},
        {.utf8=0xe0b889, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b889},
        {.utf8=0xe0b88a, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b88a},
        {.utf8=0xe0b88b, .offset_x=0, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b88b},
        {.utf8=0xe0b88c, .offset_x=1, .offset_y=-7, .cur_dist=11, .bitmap=&symbol_0xe0b88c},
        {.utf8=0xe0b88d, .offset_x=1, .offset_y=-7, .cur_dist=12, .bitmap=&symbol_0xe0b88d},
        {.utf8=0xe0b88e, .offset_x=0, .offset_y=-7, .cur_dist=8, .bitmap=&symbol_0xe0b88e},
        {.utf8=0xe0b88f, .offset_x=0, .offset_y=-7, .cur_dist=8, .bitmap=&symbol_0xe0b88f},
        {.utf8=0xe0b890, .offset_x=0, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b890},
        {.utf8=0xe0b891, .offset_x=0, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b891},
        {.utf8=0xe0b892, .offset_x=1, .offset_y=-7, .cur_dist=12, .bitmap=&symbol_0xe0b892},
        {.utf8=0xe0b893, .offset_x=1, .offset_y=-7, .cur_dist=12, .bitmap=&symbol_0xe0b893},
        {.utf8=0xe0b894, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b894},
        {.utf8=0xe0b895, .offset_x=1, .offset_y=-7, .cur_dist=8, .bitmap=&symbol_0xe0b895},
        {.utf8=0xe0b896, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b896},
        {.utf8=0xe0b897, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b897},
        {.utf8=0xe0b898, .offset_x=1, .offset_y=-7, .cur_dist=6, .bitmap=&symbol_0xe0b898},
        {.utf8=0xe0b899, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b899},
        {.utf8=0xe0b89a, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b89a},
        {.utf8=0xe0b89b, .offset_x=1, .offset_y=-10, .cur_dist=7, .bitmap=&symbol_0xe0b89b},
        {.utf8=0xe0b89c, .offset_x=1, .offset_y=-7, .cur_dist=8, .bitmap=&symbol_0xe0b89c},
        {.utf8=0xe0b89d, .offset_x=1, .offset_y=-10, .cur_dist=8, .bitmap=&symbol_0xe0b89d},
        {.utf8=0xe0b89e, .offset_x=0, .offset_y=-7, .cur_dist=8, .bitmap=&symbol_0xe0b89e},
        {.utf8=0xe0b89f, .offset_x=0, .offset_y=-10, .cur_dist=8, .bitmap=&symbol_0xe0b89f},
        {.utf8=0xe0b8a0, .offset_x=0, .offset_y=-7, .cur_dist=8, .bitmap=&symbol_0xe0b8a0},
        {.utf8=0xe0b8a1, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b8a1},
        {.utf8=0xe0b8a2, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b8a2},
        {.utf8=0xe0b8a3, .offset_x=0, .offset_y=-7, .cur_dist=6, .bitmap=&symbol_0xe0b8a3},
        {.utf8=0xe0b8a4, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b8a4},
        {.utf8=0xe0b8a5, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b8a5},
        {.utf8=0xe0b8a6, .offset_x=0, .offset_y=-7, .cur_dist=8, .bitmap=&symbol_0xe0b8a6},
        {.utf8=0xe0b8a7, .offset_x=0, .offset_y=-7, .cur_dist=6, .bitmap=&symbol_0xe0b8a7},
        {.utf8=0xe0b8a8, .offset_x=1, .offset_y=-7, .cur_dist=8, .bitmap=&symbol_0xe0b8a8},
        {.utf8=0xe0b8a9, .offset_x=1, .offset_y=-7, .cur_dist=8, .bitmap=&symbol_0xe0b8a9},
        {.utf8=0xe0b8aa, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b8aa},
        {.utf8=0xe0b8ab, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b8ab},
        {.utf8=0xe0b8ac, .offset_x=0, .offset_y=-9, .cur_dist=8, .bitmap=&symbol_0xe0b8ac},
        {.utf8=0xe0b8ad, .offset_x=1, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b8ad},
        {.utf8=0xe0b8ae, .offset_x=0, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b8ae},
        {.utf8=0xe0b8af, .offset_x=0, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b8af},
        {.utf8=0xe0b8b0, .offset_x=1, .offset_y=-6, .cur_dist=4, .bitmap=&symbol_0xe0b8b0},
        {.utf8=0xe0b8b1, .offset_x=-4, .offset_y=-10, .cur_dist=0, .bitmap=&symbol_0xe0b8b1},
        {.utf8=0xe0b8b2, .offset_x=0, .offset_y=-7, .cur_dist=5, .bitmap=&symbol_0xe0b8b2},
        {.utf8=0xe0b8b3, .offset_x=-3, .offset_y=-10, .cur_dist=5, .bitmap=&symbol_0xe0b8b3},
        {.utf8=0xe0b8b4, .offset_x=-6, .offset_y=-9, .cur_dist=0, .bitmap=&symbol_0xe0b8b4},
        {.utf8=0xe0b8b5, .offset_x=-6, .offset_y=-10, .cur_dist=0, .bitmap=&symbol_0xe0b8b5},
        {.utf8=0xe0b8b6, .offset_x=-6, .offset_y=-11, .cur_dist=0, .bitmap=&symbol_0xe0b8b6},
        {.utf8=0xe0b8b7, .offset_x=-6, .offset_y=-10, .cur_dist=0, .bitmap=&symbol_0xe0b8b7},
        {.utf8=0xe0b8b8, .offset_x=-3, .offset_y=1, .cur_dist=0, .bitmap=&symbol_0xe0b8b8},
        {.utf8=0xe0b8b9, .offset_x=-5, .offset_y=1, .cur_dist=0, .bitmap=&symbol_0xe0b8b9},
        {.utf8=0xe0b8ba, .offset_x=-2, .offset_y=1, .cur_dist=0, .bitmap=&symbol_0xe0b8ba},
        {.utf8=0xe0b8bf, .offset_x=1, .offset_y=-10, .cur_dist=7, .bitmap=&symbol_0xe0b8bf},
        {.utf8=0xe0b980, .offset_x=1, .offset_y=-7, .cur_dist=3, .bitmap=&symbol_0xe0b980},
        {.utf8=0xe0b981, .offset_x=1, .offset_y=-7, .cur_dist=6, .bitmap=&symbol_0xe0b981},
        {.utf8=0xe0b982, .offset_x=0, .offset_y=-12, .cur_dist=3, .bitmap=&symbol_0xe0b982},
        {.utf8=0xe0b983, .offset_x=0, .offset_y=-12, .cur_dist=4, .bitmap=&symbol_0xe0b983},
        {.utf8=0xe0b984, .offset_x=0, .offset_y=-12, .cur_dist=3, .bitmap=&symbol_0xe0b984},
        {.utf8=0xe0b985, .offset_x=0, .offset_y=-7, .cur_dist=5, .bitmap=&symbol_0xe0b985},
        {.utf8=0xe0b986, .offset_x=0, .offset_y=-7, .cur_dist=7, .bitmap=&symbol_0xe0b986},
        {.utf8=0xe0b987, .offset_x=-6, .offset_y=-11, .cur_dist=0, .bitmap=&symbol_0xe0b987},
        {.utf8=0xe0b988, .offset_x=-2, .offset_y=-13, .cur_dist=0, .bitmap=&symbol_0xe0b988},
        {.utf8=0xe0b989, .offset_x=-4, .offset_y=-13, .cur_dist=0, .bitmap=&symbol_0xe0b989},
        {.utf8=0xe0b98a, .offset_x=-5, .offset_y=-13, .cur_dist=0, .bitmap=&symbol_0xe0b98a},
        {.utf8=0xe0b98b, .offset_x=-3, .offset_y=-14, .cur_dist=0, .bitmap=&symbol_0xe0b98b},
        {.utf8=0xe0b98c, .offset_x=-3, .offset_y=-13, .cur_dist=0, .bitmap=&symbol_0xe0b98c},
        {.utf8=0xe0b98d, .offset_x=-3, .offset_y=-13, .cur_dist=0, .bitmap=&symbol_0xe0b98d},
        {.utf8=0xe0b98e, .offset_x=-3, .offset_y=-10, .cur_dist=0, .bitmap=&symbol_0xe0b98e},
        {.utf8=0xe0b98f, .offset_x=1, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0xe0b98f},
        {.utf8=0xe0b990, .offset_x=1, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0xe0b990},
        {.utf8=0xe0b991, .offset_x=1, .offset_y=-6, .cur_dist=7, .bitmap=&symbol_0xe0b991},
        {.utf8=0xe0b992, .offset_x=1, .offset_y=-8, .cur_dist=9, .bitmap=&symbol_0xe0b992},
        {.utf8=0xe0b993, .offset_x=1, .offset_y=-6, .cur_dist=8, .bitmap=&symbol_0xe0b993},
        {.utf8=0xe0b994, .offset_x=1, .offset_y=-8, .cur_dist=7, .bitmap=&symbol_0xe0b994},
        {.utf8=0xe0b995, .offset_x=1, .offset_y=-8, .cur_dist=7, .bitmap=&symbol_0xe0b995},
        {.utf8=0xe0b996, .offset_x=0, .offset_y=-8, .cur_dist=7, .bitmap=&symbol_0xe0b996},
        {.utf8=0xe0b997, .offset_x=1, .offset_y=-8, .cur_dist=10, .bitmap=&symbol_0xe0b997},
        {.utf8=0xe0b998, .offset_x=1, .offset_y=-8, .cur_dist=8, .bitmap=&symbol_0xe0b998},
        {.utf8=0xe0b999, .offset_x=1, .offset_y=-8, .cur_dist=7, .bitmap=&symbol_0xe0b999},
        {.utf8=0xe0b99a, .offset_x=0, .offset_y=-7, .cur_dist=9, .bitmap=&symbol_0xe0b99a},
        {.utf8=0xe0b99b, .offset_x=1, .offset_y=-6, .cur_dist=10, .bitmap=&symbol_0xe0b99b},
    }
};