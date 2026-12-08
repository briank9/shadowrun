// STATUS: MATCH
// FUNCTION: 00535890
struct Rasterizer {
    char pad_0[4];
    void* field_04;
    void vf3B(int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9);
};

void Rasterizer::vf3B(int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    void* d = field_04;
    typedef void (__stdcall *Fn)(void*, int, int, int, int, int, int, int, int, int);
    ((Fn)(*(void***)d)[24])(d, p2, p3, p4, p5, p6, p7, p8, p9, 0);
}
