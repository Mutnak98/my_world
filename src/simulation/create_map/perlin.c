/*
** EPITECH PROJECT, 2025
** perlin map
** File description:
** perlin map
*/

#include "my_simu.h"

sfVector2f random_gradient(int ix, int iy)
{
    const unsigned w = 8 * sizeof(unsigned);
    const unsigned s = w / 2;
    unsigned a = ix;
    unsigned b = iy;
    float random;
    sfVector2f v;

    a *= 3284157443;
    b ^= a << s | a >> (w - s);
    b *= 1911520717;
    a ^= b << s | b >> (w - s);
    a *= 2048419325;
    random = a * (3.14159265 / ~(~0u >> 1));
    v.x = sin(random);
    v.y = cos(random);
    return v;
}

float dot_grid_gradient(int ix, int iy, float x, float y)
{
    sfVector2f gradient = random_gradient(ix, iy);
    float dx = x - (float)ix;
    float dy = y - (float)iy;

    return (dx * gradient.x + dy * gradient.y);
}

float interpolate(float a0, float a1, float w)
{
    return (a1 - a0) * (3.0 - w * 2.0) * w * w + a0;
}

float perlin(float x, float y)
{
    int x0 = (int)x;
    int y0 = (int)y;
    int x1 = x0 + 1;
    int y1 = y0 + 1;
    float sx = x - (float)x0;
    float sy = y - (float)y0;
    float n0 = dot_grid_gradient(x0, y0, x, y);
    float n1 = dot_grid_gradient(x1, y0, x, y);
    float ix0 = interpolate(n0, n1, sx);
    float ix1;
    float result;

    n0 = dot_grid_gradient(x0, y1, x, y);
    n1 = dot_grid_gradient(x1, y1, x, y);
    ix1 = interpolate(n0, n1, sx);
    result = interpolate(ix0, ix1, sy);
    return result;
}

float apply_perlin(int x, int y, sfVector2f *wave, float grid_size)
{
    float val = 0;
    float freq = wave->x;
    float amp = wave->y;

    for (int i = 0; i < 12; i++) {
        val += perlin(x * freq / grid_size, y * freq / grid_size) * amp;
        freq *= 2;
        amp /= 2;
    }
    val *= 1.2;
    return val;
}
