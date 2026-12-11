// STATUS: 42.3% structure/consts right; ours CSEs (x>>2) per sample and picks other dead-param slots (volatile a..d fixes slots, 39.6%); dv not kept on FP stack
// FLAGS: /O1 /Oy- /Gy
// Image_Downsample2x2Avg: fills a w x h 32-bit image by averaging four bilinear-free point samples
// (u,v), (u+du,v), (u+du,v+dv), (u,v+dv) of a source grid, per 8-bit channel.
struct Color {
    unsigned b : 8;
    unsigned g : 8;
    unsigned r : 8;
    unsigned a : 8;
};
union Px { unsigned u; Color c; };
struct Grid {
    char* data;         // +0x0
    unsigned width;     // +0x4
    unsigned height;    // +0x8
    int pitch;          // +0xc
    unsigned Sample(float u, float v);   // 0xba6ae8
};

// FUNCTION: 00ba6b7f
void __stdcall Image_Downsample2x2Avg(unsigned* dst, unsigned w, unsigned h, int pitch, char* data, unsigned sw, unsigned sh, int spitch)
{
    Grid g;
    g.data = data;
    g.width = sw;
    g.height = sh;
    g.pitch = spitch;
    unsigned* row = dst;
    float du = 1.0f / (float)w;
    float dv = 1.0f / (float)h;
    float v = 0.0f;
    for (unsigned y = 0; y < h; y++) {
        unsigned* p = row;
        float u = 0.0f;
        for (unsigned x = 0; x < w; x++) {
            unsigned a = g.Sample(u, v);
            unsigned b = g.Sample(u + du, v);
            unsigned c = g.Sample(u + du, v + dv);
            unsigned d = g.Sample(u, v + dv);
            unsigned o = ((d >> 2) & 0x3fc00000) + ((c >> 2) & 0x3fc00000) + ((b >> 2) & 0x3fc00000) + ((a >> 2) & 0x3fc00000);
            o = (o & 0xff00ffff) | (((d >> 2) & 0x3fc000) + ((c >> 2) & 0x3fc000) + ((b >> 2) & 0x3fc000) + ((a >> 2) & 0x3fc000));
            o = (o & 0xffff00ff) | (((d >> 2) & 0x3fc0) + ((c >> 2) & 0x3fc0) + ((b >> 2) & 0x3fc0) + ((a >> 2) & 0x3fc0));
            o = (o & 0xffffff00) | (((d & 0xff) + (c & 0xff) + (b & 0xff) + (a & 0xff)) >> 2);
            *p++ = o;
            u += du;
        }
        row = (unsigned*)((char*)row + pitch);
        v += dv;
    }
}
