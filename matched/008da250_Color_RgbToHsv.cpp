// STATUS: MATCH
// DOES: [Math] Turns a colour from red, green and blue into hue, saturation and brightness.
// NAME: Color_RgbToHsv_008da250
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

// FUNCTION: 008da250
void Color_RgbToHsv(const float* rgba, float* h, float* s, float* v, float* a)
{
    float r = rgba[0];
    float g = rgba[1];
    float b = rgba[2];
    *a = rgba[3];
    float low = MIN(r, MIN(g, b));
    float high = MAX(r, MAX(g, b));
    float delta = high - low;
    *v = high;
    if (delta == 0.0f) {
        *h = 0.0f;
        *s = 0.0f;
    } else {
        *s = delta / high;
        float dr = ((high - r) / 6.0f + delta * 0.5f) / delta;
        float dg = ((high - g) / 6.0f + delta * 0.5f) / delta;
        float db = ((high - b) / 6.0f + delta * 0.5f) / delta;
        if (r == high) *h = db - dg;
        else if (g == high) *h = (1.0f / 3.0f) + dr - db;
        else if (b == high) *h = (2.0f / 3.0f) + dg - dr;

        if (*h < 0.0f) *h += 1.0f;
        if (*h > 1.0f) *h -= 1.0f;
    }
    *h *= 360.0f;
}
