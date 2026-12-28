// Colors as hue (0 to 360), saturation and brightness. The names are ours.
#pragma once

#include <math.h>
#include "GameMath.h"
#include "Vec4.h"

// INLINE: 008da250 ?GetHsv@@YAXABUVec4@@PAM111@Z
inline void GetHsv(const Vec4& color, float* hue, float* saturation, float* brightness, float* opacity)
{
    float red = color.x;
    float green = color.y;
    float blue = color.z;
    *opacity = color.w;
    // The exe finds the inner value twice, so these were surely macros.
    float lowest = red < (green < blue ? green : blue) ? red : (green < blue ? green : blue);
    float highest = red > (green > blue ? green : blue) ? red : (green > blue ? green : blue);
    float range = highest - lowest;
    *brightness = highest;
    if (range == 0.0f)
    {
        *hue = 0.0f;
        *saturation = 0.0f;
    }
    else
    {
        *saturation = range / highest;
        float redPart = ((highest - red) / 6.0f + range * 0.5f) / range;
        float greenPart = ((highest - green) / 6.0f + range * 0.5f) / range;
        float bluePart = ((highest - blue) / 6.0f + range * 0.5f) / range;
        if (red == highest)
            *hue = bluePart - greenPart;
        else if (green == highest)
            *hue = (1.0f / 3.0f) + redPart - bluePart;
        else if (blue == highest)
            *hue = (2.0f / 3.0f) + greenPart - redPart;
        if (*hue < 0.0f)
            *hue += 1.0f;
        if (*hue > 1.0f)
            *hue -= 1.0f;
    }
    *hue *= 360.0f;
}

// ORIGINAL BUG: without saturation the color is always white, whatever the brightness is.
// INLINE: 008db540 ?GetColorOfHsv@@YA?AUVec4@@MMMM@Z
inline Vec4 GetColorOfHsv(float hue, float saturation, float brightness, float opacity)
{
    struct Parts
    {
        Parts(float r, float g, float b) : red(r), green(g), blue(b) {}
        float blue, green, red;
    };
    Vec4 color;
    if (saturation == 0.0f)
    {
        color.y = 1.0f;
        color.z = 1.0f;
        color.x = 1.0f;
        color.w = opacity;
        return color;
    }
    Parts parts(0.0f, 0.0f, 0.0f);
    hue = fmod(hue, 360.0f) / 60.0f;
    int sector = (int)floor(hue);
    float fraction = hue - sector;
    float low = (1.0 - saturation) * brightness;
    float falling = (1.0 - fraction * saturation) * brightness;
    float rising = (1.0 - (1.0 - fraction) * saturation) * brightness;
    switch (sector)
    {
    case 0:
        parts.red = brightness;
        parts.green = rising;
        parts.blue = low;
        break;
    case 1:
        parts.red = falling;
        parts.green = brightness;
        parts.blue = low;
        break;
    case 2:
        parts.red = low;
        parts.green = brightness;
        parts.blue = rising;
        break;
    case 3:
        parts.red = low;
        parts.green = falling;
        parts.blue = brightness;
        break;
    case 4:
        parts.red = rising;
        parts.green = low;
        parts.blue = brightness;
        break;
    case 5:
        parts.red = brightness;
        parts.green = low;
        parts.blue = falling;
        break;
    }
    color.x = parts.red;
    color.y = parts.green;
    color.z = parts.blue;
    color.w = opacity;
    return color;
}
