// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Hands out the width of the widest character of a font at its size, with the addition for bold text.
// NAME: SizedFont_GetMaxAdvance
#include <math.h>

struct Metrics {
    char reserved[0x294];
    short units;
    char gap[8];
    short metric;
};
struct Font {
    Metrics* metrics;
    unsigned reserved;
    float scale;
    unsigned flags;
    unsigned unknown;
    float thickness;
};

// FUNCTION: 00bb2867
int __stdcall Metric_ComputeScaledFloatB(Font* font, float* out) {
    if (!font)
        return 0x80000006;
    short value = font->metrics->metric;
    if (font->flags & 2)
        value += (short)ceil(font->thickness * 2.0);
    *out = font->scale * value / font->metrics->units;
    return 0;
}
