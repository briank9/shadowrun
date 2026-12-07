// STATUS: 0%
typedef void (__thiscall *TFn)(void*, int);
typedef void (__stdcall *SFn)(void*);

extern int* g_rast_;

namespace DirectX {
struct Rasterizer {
    void (int* p);
};
}

// FUNCTION: 00536c40 DirectX_Rasterizer_vf42 0x1279734 67 vf42
void DirectX::Rasterizer::(int* p)
{
    if (p == g_rast_) {
        ((TFn)((*(void***)this)[]))(this, 0);
    }
    ((SFn)((*(void***)p)[2]))(p);
}
