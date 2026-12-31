# ChromaPixel

A lightweight C library for RGB pixel manipulation, basic color correction, and terminal-based pixel graphics visualization using ANSI escape sequences.

## Features

* **RGB Pixel Handling:** color initialization, channel storage (`uint8_t`), and automatic ANSI escape code generation for console output.
* **Color Correction & Blending:**
  * Linear interpolation (`lerp_pixel`) — smooth gradients between two colors.
  * Color inversion (`invert_pixel`).
  * Brightness adjustment (`brightness_pixel`).
  * Additive color blending (`additive_pixel`).
  * Contrast adjustment (`contrast_pixel`).
* **Canvas (Grid) Management:** dynamic memory allocation for a 2D pixel grid (`gen_grid`), terminal rendering (`render_grid`), and memory cleanup (`free_grid`).

## Project Structure

```text
ChromaPixel/
├── build/              # Directory for compiled binaries and object files (auto-generated)
├── lib/
│   ├── config.h        # Grid dimensions and palette configuration
│   ├── impl/           # Low-level math for individual color channels
│   │   ├── impl.c
│   │   └── impl.h
│   └── pixel/          # Pixel and PixelInfo structs, pixel & grid operations
│       ├── pixel.c
│       └── pixel.h
├── main.c              # Entry point and filter demonstration
└── Makefile            # Project build script
```

## Build & Run

Building requires `gcc`, `make`, and a terminal emulator with **TrueColor (24-bit ANSI colors)** support.

* **Build the project:**
  ```bash
  make
  ```
* **Build and run immediately:**
  ```bash
  make run
  ```
* **Clean the `build/` directory:**
  ```bash
  make clean
  ```
* **Manual build**
  ```bash
  gcc main.c lib/pixel/pixel.c lib/impl/impl.c -o main -lm
  ```

## Roadmap

* [ ] Integrate `stb_image` and `stb_image_write` to load and save real images (PNG, JPG).
* [ ] Apply color correction filters to raster images.
