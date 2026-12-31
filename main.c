#include <stdio.h>
#include "lib/config.h"
#include "lib/pixel/pixel.h"


// #define STB_IMAGE_IMPLEMENTATION
// #include <stb/stb_image.h>


// Example code
int main(void) {

    // Init matrix for colors
    Pixel** grid = gen_grid(ROWS, COLS);

    // Init RGB colors
    Pixel red = pixel(242, 166, 236);
    Pixel green = pixel(0, 255, 0);
    Pixel blue = pixel(166, 184, 242);
    Pixel dark  = pixel(10, 20, 80);
    Pixel light = pixel(255, 240, 200);


    // Init palette
    Pixel colors[PALETTE_SIZE] = {red, green, blue, dark, light};

    // Add pixels in matrix
    for (size_t i = 0; i < ROWS; i++) {
        for (size_t j = 0; j < COLS; j++) {
            grid[i][j] = lerp_pixel(colors[1], colors[4], (float)j / (COLS - 1));
        }
    }

    // Render colors
    render_grid(grid, ROWS, COLS);

    // Free matrix
    free_grid(grid, ROWS);

    printf("\n");
    return 0;
}

