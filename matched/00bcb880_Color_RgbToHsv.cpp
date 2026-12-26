// STATUS: MATCH
// DOES: [Math] Turns a colour into hue, saturation and brightness after applying the brightness curve 2.2.
// NAME: Color_RgbToHsv
#include <math.h>

struct Rgba { float r, g, b, a; };
struct Hsva { float h, s, v, a; };

#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))

// FUNCTION: 00bcb880
void Color_RgbToHsv(Rgba color, Hsva* out)
{
    out->a = color.a;
    color.r = powf(color.r, 2.2f);
    color.g = powf(color.g, 2.2f);
    color.b = powf(color.b, 2.2f);

    float low = MIN(color.r, MIN(color.g, color.b));
    float high = MAX(color.r, MAX(color.g, color.b));
    out->v = high;
    float delta = high - low;
    if (high != 0.0f)
        out->s = delta / high;
    else {
        out->s = 0.0f;
        out->h = -1.0f;
        return;
    }

    if (out->s != 0.0f) {
        if (color.r == high)
            out->h = 0.0f + (color.g - color.b) / delta;
        else if (color.g == high)
            out->h = 2.0f + (color.b - color.r) / delta;
        else
            out->h = 4.0f + (color.r - color.g) / delta;
    } else {
        out->h = 0.0f;
    }

    out->h *= 60.0f;
    if (out->h < 0.0f)
        out->h += 360.0f;
    out->h /= 360.0f;
}
