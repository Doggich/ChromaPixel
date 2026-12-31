#include <stdint.h>
#include <math.h>

// Clamp
// ------------------
uint8_t clamp(int val) {
    if (val < 0) {return 0;}
    if (val > 255) {return 255;}
    return (uint8_t)val;
}

// lerp
// ------------------
int lerp(uint8_t c1, uint8_t c2, float t) {
    return (int)roundf(c1 + t * ((int)c2 - (int)c1));
}

// Invert
// ------------------
uint8_t invert(uint8_t c) { return 255 - c;}

// Brightness
// ------------------
uint8_t brightness(uint8_t val, float k) {
    if (k < 0.0f) {return 0;}
    if (k > 1.0f) {return 1;}
    return (uint8_t)roundf(val * k);
}

// Additive
// ------------------
uint8_t _min(uint8_t c1, uint8_t c2) {
    return (c1 < c2) ? c1 : c2;
}

uint8_t additive(uint8_t c1, uint8_t c2) {
    return _min(255, c1 + c2);
}

// Contrast
// ------------------
uint8_t contrast(uint8_t val, float factor) {
    int res = (int)roundf((val - 128) * factor + 128);
    if (res < 0) {return 0;}
    if (res > 255) {return 255;}
    return (uint8_t)res;
}