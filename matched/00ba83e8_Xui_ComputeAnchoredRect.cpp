// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Works out the measures of a special character that is a picture, by its alignment to the line.
// NAME: XuiCustomGlyph_GetMetrics
struct Glyph {
    short pad_0;
    unsigned short advance;
    int pad_4[3];
    float width;
    int pad_14[6];
    short align;
    short pad_2e[3];
    unsigned short height;
};
struct Metrics {
    float pad_0;
    float ascent;
    float descent;
};
struct Box {
    float x;
    float y;
    float w;
    float base;
    float adv;
};

// FUNCTION: 00ba83e8
int __stdcall Xui_ComputeAnchoredRect(const Glyph* g, const Metrics* m, Box* out)
{
    out->adv = (float)g->advance;
    out->x = 0.0f;
    out->w = g->width;
    short a = g->align;
    if (a == 0) {
        out->base = m->ascent;
        out->y = m->ascent - (float)g->height;
    } else if (a == 2) {
        out->base = (float)g->height;
        out->y = 0.0f;
    } else if (a == 3) {
        out->base = (float)g->height + m->descent;
        out->y = m->descent;
    } else {
        float t = (m->descent + m->ascent + (float)g->height) * 0.5;
        out->base = t;
        out->y = t - (float)g->height;
    }
    return 0;
}
