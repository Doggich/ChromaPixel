#include <stdio.h>
#include <stdlib.h>
#include "pixel.h"
#include "../impl/impl.h"

// Get info about color
// ------------------
PixelInfo get_color_info(Pixel a) {
    PixelInfo pi;
    pi.code = snprintf(
        pi.result,
        sizeof(pi.result),
        "color: %s, rgb(%d, %d, %d)\n",
        a.color, a.red, a.green, a.blue
    );

    if (pi.code < 0 || (size_t)pi.code >= sizeof(pi.result)) {
        snprintf(pi.result, sizeof(pi.result), "color: <error>\n");
        pi.code = -1;
    }

    return pi;
}


// init Pixel
// ------------------
Pixel pixel(int r, int g, int b) {
    Pixel p = {
        .red = clamp(r),
        .green = clamp(g),
        .blue = clamp(b)
    };

    p.code = snprintf(
        p.color,
        sizeof(p.color),
        "\033[38;2;%d;%d;%dm\033[48;2;%d;%d;%dm  \033[0m",
        r, g, b, r, g, b
    );

    return p;
}

// Pixel lerp
// ------------------
Pixel lerp_pixel(Pixel a, Pixel b, float t) {
    return pixel(
        lerp(a.red, b.red, t),
        lerp(a.green, b.green, t),
        lerp(a.blue, b.blue, t)
    );
}


// Pixel invert
// ------------------
Pixel invert_pixel(Pixel a) {
    return pixel(
        invert(a.red),
        invert(a.green),
        invert(a.blue)
    );
}


// Pixel brightness
// ------------------
Pixel brightness_pixel(Pixel a, float k) {
    return pixel(
        brightness(a.red, k),
        brightness(a.green, k),
        brightness(a.blue, k)
    );
}


// Pixel additive
// ------------------
Pixel additive_pixel(Pixel a, Pixel b) {
    return pixel(
        additive(255, a.red + b.red),
        additive(255, a.green + b.green),
        additive(255, a.blue + b.blue)
    );
}


// Pixel contrast
// ------------------
Pixel contrast_pixel(Pixel a, float factor) {
    return pixel(
        contrast(a.red, factor),
        contrast(a.green, factor),
        contrast(a.blue, factor)
    );
}


// Generate grid
// ------------------
Pixel** gen_grid(size_t rows, size_t cols) {
    Pixel** p = calloc(rows, sizeof(Pixel*));
    for (size_t i = 0; i < rows; i++) {
        p[i] =  calloc(cols, sizeof(Pixel));
    }

    return p;
}


// Render grid
// ------------------
void render_grid(Pixel** src, size_t rows, size_t cols) {
    for (size_t i = 0; i < rows; i ++) {
        for (size_t j = 0; j < cols; j++) {
            printf("%s", src[i][j].color);
        }
        printf("\n");
    }
}


// Free grid
// ------------------
void free_grid(Pixel** src, size_t rows) {
    for (size_t i = 0; i < rows; i++)
    {
        free(src[i]);
    }
    free(src);
}
