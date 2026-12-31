#ifndef IMPL_H
#define IMPL_H

#include <stdint.h>

// lerp
// -----------------
int lerp(uint8_t c1, uint8_t c2, float t); 

// Invert
// ------------------
uint8_t invert(uint8_t c);

// Brightness
// ------------------
uint8_t brightness(uint8_t val, float k);


// Additive
// ------------------
uint8_t _min(uint8_t c1, uint8_t c2);

uint8_t additive(uint8_t c1, uint8_t c2);

// Contrast
// ------------------
uint8_t contrast(uint8_t val, float factor);

#endif