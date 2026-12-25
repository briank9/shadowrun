// STATUS: MATCH
// NAME: DirectX::Rasterizer::GetRenderTarget
// DOES: [Rendering] Returns the surface that is drawn to (Direct3D GetRenderTarget), or null while the global value at 0x10f2ae0 is zero.
extern int DAT_010f2ae0;

namespace DirectX {
struct Rasterizer {
    char pad_0[0x4];
    void* field_04;
    int field_08;
    int vf56(int* p2);
};
}

// FUNCTION: 00535680
int DirectX::Rasterizer::vf56(int* p2)
{
    typedef int (__stdcall *Slot)(void*, int, int*);
    if (DAT_010f2ae0 == 0) {
        *p2 = 0;
        return 0;
    }
    void* obj = field_04;
    return (*(Slot*)(*(int*)obj + 0x98))(obj, 0, p2);
}
