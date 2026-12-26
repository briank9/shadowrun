// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Returns how far the pen moves for a character in fixed-point pixels, with the addition for bold text.
// NAME: SizedFont_GetAdvance
#include <math.h>

struct Font {
    char pad[0x130];
    int table;
};
struct Metric {
    Font* font;
    char pad[8];
    unsigned flags;
    int field10;
    float weight;
    char pad18[8];
    int scale;
};
unsigned short __stdcall Table_GetPackedEntry(const void* table, int code);

// FUNCTION: 00bb2ab4
int __stdcall Metric_GetScaledCodeWidth(const Metric* metric, int code) {
    int width = Table_GetPackedEntry(&metric->font->table, code);
    if (metric->flags & 2)
        width += (short)ceil(metric->weight * 2.0);
    return (short)((metric->scale * width + 0x800) >> 12);
}
