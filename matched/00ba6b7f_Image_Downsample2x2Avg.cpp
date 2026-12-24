// STATUS: 59.6% first channel is exact; the original shifts every red and green term separately without sharing x >> 2 (per-term source gets it shared)
// COMPILER: RTM
// FLAGS: /O1 /Oy- /Gy
struct Color { unsigned b : 8; unsigned g : 8; unsigned r : 8; unsigned a : 8; };
union Px { unsigned u; Color c; };
struct Grid {
    char* data; unsigned width; unsigned height; int pitch;
    Grid(char* d, unsigned w, unsigned h, int p) : data(d), width(w), height(h), pitch(p) {}
    unsigned Sample(float u, float v);   // 0xba6ae8
    Color SampleC(float u, float v);
};
// FUNCTION: 00ba6b7f
void __stdcall Image_Downsample2x2Avg(unsigned* dst, unsigned w, unsigned h, int pitch, char* data, unsigned sw, unsigned sh, int spitch)
{
    Grid g(data, sw, sh, spitch);
    unsigned* row = dst;
    float du = 1.0f / w;
    float dv = 1.0f / h;
    float v = 0.0f;
    for (unsigned y = 0; y < h; y++) {
        float u = 0.0f;
        Px* p = (Px*)row;
        for (unsigned x = 0; x < w; x++) {
unsigned a = g.Sample(u, v); unsigned b = g.Sample(u + du, v); unsigned c = g.Sample(u + du, v + dv); unsigned d = g.Sample(u, v + dv); unsigned o = (((a & 0xff000000u) >> 2) + ((b & 0xff000000u) >> 2) + ((c & 0xff000000u) >> 2) + ((d & 0xff000000u) >> 2)); o = (o & 0xff00ffff) | (((a & 0xff0000u) + (b & 0xff0000u) + (c & 0xff0000u) + (d & 0xff0000u)) / 4); o = (o & 0xffff00ff) | (((a & 0xff00u) + (b & 0xff00u) + (c & 0xff00u) + (d & 0xff00u)) / 4); o = (o & 0xffffff00) | (((a & 0xffu) + (b & 0xffu) + (c & 0xffu) + (d & 0xffu)) / 4); *p++ = *(Px*)&o;
            u += du;
        }
        v += dv;
        row = (unsigned*)((char*)row + pitch);
    }
}
