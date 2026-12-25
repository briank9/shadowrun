// STATUS: MATCH
// DOES: [Library] Fills a 32-bit image with the average of four samples per pixel, taken one pixel step apart from a source grid.
// COMPILER: RTM
// FLAGS: /O1 /Oy- /Gy
struct Grid {
    char* data; unsigned width; unsigned height; int pitch;
    Grid(char* d, unsigned w, unsigned h, int p) : data(d), width(w), height(h), pitch(p) {}
    unsigned Sample(float u, float v);   // 0xba6ae8
};
// FUNCTION: 00ba6b7f
void __stdcall Image_Downsample2x2Avg(unsigned* dst, unsigned w, unsigned h, int pitch, char* data, unsigned sw, unsigned sh, int spitch)
{
    Grid g(data, sw, sh, spitch);
    int shift = 2;   // four samples; as a variable it keeps every x >> 2 separate
    unsigned* row = dst;
    float du = 1.0f / w;
    float dv = 1.0f / h;
    float v = 0.0f;
    for (unsigned y = 0; y < h; y++) {
        float u = 0.0f;
        unsigned* p = row;
        for (unsigned x = 0; x < w; x++) {
            unsigned a = g.Sample(u, v);
            unsigned b = g.Sample(u + du, v);
            unsigned c = g.Sample(u + du, v + dv);
            unsigned d = g.Sample(u, v + dv);
            unsigned o = ((a & 0xff000000u) >> shift) + ((b & 0xff000000u) >> shift) + ((c & 0xff000000u) >> shift) + ((d & 0xff000000u) >> shift);
            o = (o & 0xff00ffff) | (((a & 0xff0000u) >> shift) + ((b & 0xff0000u) >> shift) + ((c & 0xff0000u) >> shift) + ((d & 0xff0000u) >> shift));
            o = (o & 0xffff00ff) | (((a & 0xff00u) >> shift) + ((b & 0xff00u) >> shift) + ((c & 0xff00u) >> shift) + ((d & 0xff00u) >> shift));
            o = (o & 0xffffff00) | (((a & 0xffu) + (b & 0xffu) + (c & 0xffu) + (d & 0xffu)) >> shift);
            *p = o;
            u += du;
            p++;
        }
        row = (unsigned*)((char*)row + pitch);
        v += dv;
    }
}
