#ifndef PIXEL_H
#define PIXEL_H

#include <stdint.h>

#define PIXEL_COLOR_SIZE 64

// Pixel struct
// ------------------
typedef struct Pixel {
    uint8_t red;
    uint8_t green;
    uint8_t blue;
    int code;
    char color[PIXEL_COLOR_SIZE];
} Pixel;

// Pixel info struct
// ------------------
typedef struct PixelInfo {
    char result[96];
    int code;
} PixelInfo;

// Clamp
// ------------------
uint8_t clamp(int val);

// Get info about color
// ------------------
PixelInfo get_color_info(Pixel a);

// init Pixel
// ------------------
Pixel pixel(int r, int g, int b);

// Pixel lerp
// ------------------
Pixel lerp_pixel(Pixel a, Pixel b, float t);

// Pixel invert
// ------------------
Pixel invert_pixel(Pixel a);

// Pixel brightness
// ------------------
Pixel brightness_pixel(Pixel a, float k);

// Pixel additive
// ------------------
Pixel additive_pixel(Pixel a, Pixel b);

// Pixel contrast
// ------------------
Pixel contrast_pixel(Pixel a, float factor);

// Generate grid
// ------------------
Pixel** gen_grid(size_t rows, size_t cols);

// Render grid
// ------------------
void render_grid(Pixel** src, size_t rows, size_t cols);

// Free grid
// ------------------
void free_grid(Pixel** src, size_t rows);

#endif