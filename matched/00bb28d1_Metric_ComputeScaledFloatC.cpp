// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
#include <math.h>

struct Metrics {
    char reserved[0x294];
    short units;
    char gap[2];
    short metric;
};
struct Font {
    Metrics* metrics;
    unsigned reserved;
    float scale;
    unsigned flags;
    unsigned unknown[2];
    float thickness;
};

// FUNCTION: 00bb28d1
int __stdcall Metric_ComputeScaledFloatC(Font* font, float* out) {
    if (!font)
        return 0x80000006;
    short value = font->metrics->metric;
    if (font->flags & 2)
        value += (short)ceil(font->thickness * 2.0);
    *out = font->scale * value / font->metrics->units;
    return 0;
}
