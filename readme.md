# Web Standard Color Library

A **portable C/C++ color library** implementing all **147 CSS named colors** along with **common color manipulation functions**. Perfect for UI-heavy applications, graphics, and game development.

---

## Features

* **147 Official CSS Named Colors** (`transparent` not included)
* **RGBA support** for transparency (`a = 0–255`)
* **Struct-based design** (`Color { r,g,b }`)
* **Color manipulation functions**:

  * `brighten(Color c, float percent)` – brighten a color by 0–100%
  * `darken(Color c, float percent)` – darken a color by 0–100%
  * `blend(Color a, Color b, float alpha)` – blend two colors with alpha (0–1)
  * `iunvert(Color c)` – invert a color
  * `color_to_hex(Color c)` – convert color to 0xRRGGBB hex
  * `color_to_float(Color c, float *rf, float *gf, float *bf, float *af)` – convert to float [0.0–1.0] for OpenGL/DirectX
* **Portable C & C++ library**
* **Lightweight and header-only**

---

## Installation

Simply include the header in your project:

```c
#include "wscolor.h"
```

No compilation or linking is required. It works with any C/C++ compiler.

---

## Usage

### Defining a color

```c
Color c = RED;               // Fully opaque red
```

### Brighten / Darken

```c
Color brightRed = brighten(RED, 30);   // 30% brighter
Color darkBlue = darken(BLUE, 50);     // 50% darker
```

### Blend two colors

```c
Color purple = blend(RED, BLUE, 0.5);  // Mix 50% Red + 50% Blue
```

### Invert a color

```c
Color inv = invert(RED);               // Cyan (inverse of red)
```

### Convert to Hex

```c
uint32_t hex = color_to_hex(DARKSLATEGRAY);  // 0x2F4F4F
```

### Convert to float (0.0–1.0)

```c
float r, g, b, a;
color_to_float(RED, &r, &g, &b, &a);
// r = 1.0, g = 0.0, b = 0.0, a = 1.0
```

---

## Example

```c
#include "wscolor.h"
#include <stdio.h>

int main() {
    Color c = brighten(CORNFLOWERBLUE, 20);
    printf("R:%d G:%d B:%d\n", c.r, c.g, c.b);
    return 0;
}
```

---

## Color List

All **147 colors** are included (case-sensitive):

```text
ALICEBLUE, ANTIQUEWHITE, AQUA, AQUAMARINE, AZURE, BEIGE, BISQUE, BLACK,
BLANCHEDALMOND, BLUE, BLUEVIOLET, BROWN, BURLYWOOD, CADETBLUE, CHARTREUSE,
CHOCOLATE, CORAL, CORNFLOWERBLUE, CORNSILK, CRIMSON, CYAN, DARKBLUE, DARKCYAN,
DARKGOLDENROD, DARKGRAY, DARKGREEN, DARKGREY, DARKKHAKI, DARKMAGENTA,
DARKOLIVEGREEN, DARKORANGE, DARKORCHID, DARKRED, DARKSALMON, DARKSEAGREEN,
DARKSLATEBLUE, DARKSLATEGRAY, DARKSLATEGREY, DARKTURQUOISE, DARKVIOLET,
DEEPPINK, DEEPSKYBLUE, DIMGRAY, DIMGREY, DODGERBLUE, FIREBRICK, FLORALWHITE,
FORESTGREEN, FUCHSIA, GAINSBORO, GHOSTWHITE, GOLD, GOLDENROD, GRAY, GREEN,
GREENYELLOW, GREY, HONEYDEW, HOTPINK, INDIANRED, INDIGO, IVORY, KHAKI,
LAVENDER, LAVENDERBLUSH, LAWNGREEN, LEMONCHIFFON, LIGHTBLUE, LIGHTCORAL,
LIGHTCYAN, LIGHTGOLDENRODYELLOW, LIGHTGRAY, LIGHTGREEN, LIGHTGREY, LIGHTPINK,
LIGHTSALMON, LIGHTSEAGREEN, LIGHTSKYBLUE, LIGHTSLATEGRAY, LIGHTSLATEGREY,
LIGHTSTEELBLUE, LIGHTYELLOW, LIME, LIMEGREEN, LINEN, MAGENTA, MAROON,
MEDIUMAQUAMARINE, MEDIUMBLUE, MEDIUMORCHID, MEDIUMPURPLE, MEDIUMSEAGREEN,
MEDIUMSLATEBLUE, MEDIUMSPRINGGREEN, MEDIUMTURQUOISE, MEDIUMVIOLETRED,
MIDNIGHTBLUE, MINTCREAM, MISTYROSE, MOCCASIN, NAVAJOWHITE, NAVY, OLDLACE,
OLIVE, OLIVEDRAB, ORANGE, ORANGERED, ORCHID, PALEGOLDENROD, PALEGREEN,
PALETURQUOISE, PALEVIOLETRED, PAPAYAWHIP, PEACHPUFF, PERU, PINK, PLUM,
POWDERBLUE, PURPLE, REBECCAPURPLE, RED, ROSYBROWN, ROYALBLUE, SADDLEBROWN,
SALMON, SANDYBROWN, SEAGREEN, SEASHELL, SIENNA, SILVER, SKYBLUE, SLATEBLUE,
SLATEGRAY, SLATEGREY, SNOW, SPRINGGREEN, STEELBLUE, TAN, TEAL, THISTLE,
TOMATO, TURQUOISE, VIOLET, WHEAT, WHITE, WHITESMOKE, YELLOW, YELLOWGREEN
```

---

## License

MIT License – free to use in **any personal or commercial project**.