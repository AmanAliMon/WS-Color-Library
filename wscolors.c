#ifndef WS_COLOR_H
#define WS_COLOR_H

#include <stdio.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

    typedef struct
    {
        unsigned char r;
        unsigned char g;
        unsigned char b;
    } Color;

/* Helper macro */
#define COLOR(r, g, b) ((Color){ (unsigned char)(r), (unsigned char)(g), (unsigned char)(b) })

    /* =============================================
       Full CSS Named Colors (147) no transparent
       ============================================= */
    static const Color ALICEBLUE = COLOR(240, 248, 255);
    static const Color ANTIQUEWHITE = COLOR(250, 235, 215);
    static const Color AQUA = COLOR(0, 255, 255);
    static const Color AQUAMARINE = COLOR(127, 255, 212);
    static const Color AZURE = COLOR(240, 255, 255);
    static const Color BEIGE = COLOR(245, 245, 220);
    static const Color BISQUE = COLOR(255, 228, 196);
    static const Color BLACK = COLOR(0, 0, 0);
    static const Color BLANCHEDALMOND = COLOR(255, 235, 205);
    static const Color BLUE = COLOR(0, 0, 255);
    static const Color BLUEVIOLET = COLOR(138, 43, 226);
    static const Color BROWN = COLOR(165, 42, 42);
    static const Color BURLYWOOD = COLOR(222, 184, 135);
    static const Color CADETBLUE = COLOR(95, 158, 160);
    static const Color CHARTREUSE = COLOR(127, 255, 0);
    static const Color CHOCOLATE = COLOR(210, 105, 30);
    static const Color CORAL = COLOR(255, 127, 80);
    static const Color CORNFLOWERBLUE = COLOR(100, 149, 237);
    static const Color CORNSILK = COLOR(255, 248, 220);
    static const Color CRIMSON = COLOR(220, 20, 60);
    static const Color CYAN = COLOR(0, 255, 255);
    static const Color DARKBLUE = COLOR(0, 0, 139);
    static const Color DARKCYAN = COLOR(0, 139, 139);
    static const Color DARKGOLDENROD = COLOR(184, 134, 11);
    static const Color DARKGRAY = COLOR(169, 169, 169);
    static const Color DARKGREEN = COLOR(0, 100, 0);
    static const Color DARKGREY = COLOR(169, 169, 169);
    static const Color DARKKHAKI = COLOR(189, 183, 107);
    static const Color DARKMAGENTA = COLOR(139, 0, 139);
    static const Color DARKOLIVEGREEN = COLOR(85, 107, 47);
    static const Color DARKORANGE = COLOR(255, 140, 0);
    static const Color DARKORCHID = COLOR(153, 50, 204);
    static const Color DARKRED = COLOR(139, 0, 0);
    static const Color DARKSALMON = COLOR(233, 150, 122);
    static const Color DARKSEAGREEN = COLOR(143, 188, 143);
    static const Color DARKSLATEBLUE = COLOR(72, 61, 139);
    static const Color DARKSLATEGRAY = COLOR(47, 79, 79);
    static const Color DARKSLATEGREY = COLOR(47, 79, 79);
    static const Color DARKTURQUOISE = COLOR(0, 206, 209);
    static const Color DARKVIOLET = COLOR(148, 0, 211);
    static const Color DEEPPINK = COLOR(255, 20, 147);
    static const Color DEEPSKYBLUE = COLOR(0, 191, 255);
    static const Color DIMGRAY = COLOR(105, 105, 105);
    static const Color DIMGREY = COLOR(105, 105, 105);
    static const Color DODGERBLUE = COLOR(30, 144, 255);
    static const Color FIREBRICK = COLOR(178, 34, 34);
    static const Color FLORALWHITE = COLOR(255, 250, 240);
    static const Color FORESTGREEN = COLOR(34, 139, 34);
    static const Color FUCHSIA = COLOR(255, 0, 255);
    static const Color GAINSBORO = COLOR(220, 220, 220);
    static const Color GHOSTWHITE = COLOR(248, 248, 255);
    static const Color GOLD = COLOR(255, 215, 0);
    static const Color GOLDENROD = COLOR(218, 165, 32);
    static const Color GRAY = COLOR(128, 128, 128);
    static const Color GREEN = COLOR(0, 128, 0);
    static const Color GREENYELLOW = COLOR(173, 255, 47);
    static const Color GREY = COLOR(128, 128, 128);
    static const Color HONEYDEW = COLOR(240, 255, 240);
    static const Color HOTPINK = COLOR(255, 105, 180);
    static const Color INDIANRED = COLOR(205, 92, 92);
    static const Color INDIGO = COLOR(75, 0, 130);
    static const Color IVORY = COLOR(255, 255, 240);
    static const Color KHAKI = COLOR(240, 230, 140);
    static const Color LAVENDER = COLOR(230, 230, 250);
    static const Color LAVENDERBLUSH = COLOR(255, 240, 245);
    static const Color LAWNGREEN = COLOR(124, 252, 0);
    static const Color LEMONCHIFFON = COLOR(255, 250, 205);
    static const Color LIGHTBLUE = COLOR(173, 216, 230);
    static const Color LIGHTCORAL = COLOR(240, 128, 128);
    static const Color LIGHTCYAN = COLOR(224, 255, 255);
    static const Color LIGHTGOLDENRODYELLOW = COLOR(250, 250, 210);
    static const Color LIGHTGRAY = COLOR(211, 211, 211);
    static const Color LIGHTGREEN = COLOR(144, 238, 144);
    static const Color LIGHTGREY = COLOR(211, 211, 211);
    static const Color LIGHTPINK = COLOR(255, 182, 193);
    static const Color LIGHTSALMON = COLOR(255, 160, 122);
    static const Color LIGHTSEAGREEN = COLOR(32, 178, 170);
    static const Color LIGHTSKYBLUE = COLOR(135, 206, 250);
    static const Color LIGHTSLATEGRAY = COLOR(119, 136, 153);
    static const Color LIGHTSLATEGREY = COLOR(119, 136, 153);
    static const Color LIGHTSTEELBLUE = COLOR(176, 196, 222);
    static const Color LIGHTYELLOW = COLOR(255, 255, 224);
    static const Color LIME = COLOR(0, 255, 0);
    static const Color LIMEGREEN = COLOR(50, 205, 50);
    static const Color LINEN = COLOR(250, 240, 230);
    static const Color MAGENTA = COLOR(255, 0, 255);
    static const Color MAROON = COLOR(128, 0, 0);
    static const Color MEDIUMAQUAMARINE = COLOR(102, 205, 170);
    static const Color MEDIUMBLUE = COLOR(0, 0, 205);
    static const Color MEDIUMORCHID = COLOR(186, 85, 211);
    static const Color MEDIUMPURPLE = COLOR(147, 112, 219);
    static const Color MEDIUMSEAGREEN = COLOR(60, 179, 113);
    static const Color MEDIUMSLATEBLUE = COLOR(123, 104, 238);
    static const Color MEDIUMSPRINGGREEN = COLOR(0, 250, 154);
    static const Color MEDIUMTURQUOISE = COLOR(72, 209, 204);
    static const Color MEDIUMVIOLETRED = COLOR(199, 21, 133);
    static const Color MIDNIGHTBLUE = COLOR(25, 25, 112);
    static const Color MINTCREAM = COLOR(245, 255, 250);
    static const Color MISTYROSE = COLOR(255, 228, 225);
    static const Color MOCCASIN = COLOR(255, 228, 181);
    static const Color NAVY = COLOR(0, 0, 128);
    static const Color OLDLACE = COLOR(253, 245, 230);
    static const Color OLIVE = COLOR(128, 128, 0);
    static const Color OLIVEDRAB = COLOR(107, 142, 35);
    static const Color ORANGE = COLOR(255, 165, 0);
    static const Color ORANGERED = COLOR(255, 69, 0);
    static const Color ORCHID = COLOR(218, 112, 214);
    static const Color PALEGOLDENROD = COLOR(238, 232, 170);
    static const Color PALEGREEN = COLOR(152, 251, 152);
    static const Color PALETURQUOISE = COLOR(175, 238, 238);
    static const Color PALEVIOLETRED = COLOR(219, 112, 147);
    static const Color PAPAYAWHIP = COLOR(255, 239, 213);
    static const Color PEACHPUFF = COLOR(255, 218, 185);
    static const Color PERU = COLOR(205, 133, 63);
    static const Color PINK = COLOR(255, 192, 203);
    static const Color PLUM = COLOR(221, 160, 221);
    static const Color POWDERBLUE = COLOR(176, 224, 230);
    static const Color PURPLE = COLOR(128, 0, 128);
    static const Color REBECCAPURPLE = COLOR(102, 51, 153);
    static const Color RED = COLOR(255, 0, 0);
    static const Color ROSYBROWN = COLOR(188, 143, 143);
    static const Color ROYALBLUE = COLOR(65, 105, 225);
    static const Color SADDLEBROWN = COLOR(139, 69, 19);
    static const Color SALMON = COLOR(250, 128, 114);
    static const Color SANDYBROWN = COLOR(244, 164, 96);
    static const Color SEAGREEN = COLOR(46, 139, 87);
    static const Color SEASHELL = COLOR(255, 245, 238);
    static const Color SIENNA = COLOR(160, 82, 45);
    static const Color SILVER = COLOR(192, 192, 192);
    static const Color SKYBLUE = COLOR(135, 206, 235);
    static const Color SLATEBLUE = COLOR(106, 90, 205);
    static const Color SLATEGRAY = COLOR(112, 128, 144);
    static const Color SLATEGREY = COLOR(112, 128, 144);
    static const Color SNOW = COLOR(255, 250, 250);
    static const Color SPRINGGREEN = COLOR(0, 255, 127);
    static const Color STEELBLUE = COLOR(70, 130, 180);
    static const Color TAN = COLOR(210, 180, 140);
    static const Color TEAL = COLOR(0, 128, 128);
    static const Color THISTLE = COLOR(216, 191, 216);
    static const Color TOMATO = COLOR(255, 99, 71);
    static const Color TURQUOISE = COLOR(64, 224, 208);
    static const Color VIOLET = COLOR(238, 130, 238);
    static const Color WHEAT = COLOR(245, 222, 179);
    static const Color WHITE = COLOR(255, 255, 255);
    static const Color WHITESMOKE = COLOR(245, 245, 245);
    static const Color YELLOW = COLOR(255, 255, 0);
    static const Color YELLOWGREEN = COLOR(154, 205, 5);

    /* ================================
       Web Standard Color Utility Functions
       ================================ */

    /* Brightens a color by percentage (0–100) */
    static inline Color brighten(Color c, float percent)
    {
        if (percent < 0)
            percent = 0;
        if (percent > 100)
            percent = 100;
        int r = c.r + (255 - c.r) * percent / 100.0f;
        int g = c.g + (255 - c.g) * percent / 100.0f;
        int b = c.b + (255 - c.b) * percent / 100.0f;
        return COLOR(r, g, b);
    }

/* Darkens a color by percentage (0–100) */
static inline Color darken(Color c, float percent) {
    if(percent < 0) percent = 0;
    if(percent > 100) percent = 100;
    int r = c.r * (1 - percent/100.0f);
    int g = c.g * (1 - percent/100.0f);
    int b = c.b * (1 - percent/100.0f);
    return COLOR(r,g,b);
}

/* Blends two colors by alpha (0.0–1.0) */
static inline Color blend(Color c1, Color c2, float alpha) {
    if(alpha < 0) alpha = 0;
    if(alpha > 1) alpha = 1;
    int r = c1.r * (1 - alpha) + c2.r * alpha;
    int g = c1.g * (1 - alpha) + c2.g * alpha;
    int b = c1.b * (1 - alpha) + c2.b * alpha;
    return COLOR(r,g,b);
}

/* Inverts a color */
static inline Color invert(Color c) {
    return COLOR(255 - c.r, 255 - c.g, 255 - c.b);
}

/* Converts color to hex 0xRRGGBB */
static inline uint32_t color_to_hex(Color c) {
    return ((uint32_t)c.r << 16) | ((uint32_t)c.g << 8) | c.b;
}

/* Converts color to float [0.0–1.0] for OpenGL */
static inline void color_to_float(Color c, float *rf, float *gf, float *bf) {
    *rf = c.r / 255.0f;
    *gf = c.g / 255.0f;
    *bf = c.b / 255.0f;
}

#ifdef __cplusplus
}
#endif

#endif /* WS_COLOR_H */
