// STATUS: MATCH
namespace DirectX {
struct Rasterizer {
    char pad_0[0x4];
    void* field_04;
    void vf27(int a, int b, int c);
};
}
// FUNCTION: 00532040
void DirectX::Rasterizer::vf27(int a, int b, int c)
{
    void* in = field_04;
    void** vt = *(void***)in;
    typedef void (__stdcall *Fn)(void*, int, int, int);
    Fn f = (Fn)vt[0x144/4];
    f(in, a, b, c);
}
