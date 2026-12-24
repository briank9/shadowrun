// STATUS: MATCH
// DOES: [Rendering] Finds out once whether the graphics card can run shaders of version 2 or 3; the settings can switch them off.
// NAME: Elemental::RasterizerElemental::IsShaderKindSupported
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                  // 0x011e86d8

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS() : s(0) {}
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
    WS& operator=(const char* p);   // 0x467930
};
bool operator!=(const WS& a, const char* b);           // 0x447a60

extern "C" const char* __stdcall D3DXGetVertexShaderProfile(void* dev);
extern "C" const char* __stdcall D3DXGetPixelShaderProfile(void* dev);

struct Caps { int pad[8]; int vsOverride; int psOverride; };  // +0x20, +0x24
Caps* Connect_EnsureInitAndGet();                     // 0x53cfe0

struct Table { int* v; };
extern Table* g_shaderSupport;                        // 0x01279740

namespace DirectX {
struct Rasterizer {
    virtual void vf00(int type);                      // 0x531fd0
    void* device;                                     // +4
};
}
namespace Elemental {
struct RasterizerElemental : DirectX::Rasterizer {
    virtual void vf00(int type);
};

// FUNCTION: 0057ec20
void RasterizerElemental::vf00(int type)
{
    if (g_shaderSupport->v[type] == -1) {
        int r = -1;
        WS s;
        switch (type) {
        case 0:
            if (Connect_EnsureInitAndGet() && Connect_EnsureInitAndGet()->vsOverride < 1) { r = 0; break; }
            s = D3DXGetVertexShaderProfile(device);
            if (!(s != "vs_2_0") || !(s != "vs_3_0")) r = 1; else r = 0;
            break;
        case 2:
            if (Connect_EnsureInitAndGet() && Connect_EnsureInitAndGet()->psOverride < 1) { r = 0; break; }
            s = D3DXGetPixelShaderProfile(device);
            if (!(s != "ps_2_0") || !(s != "ps_2_a") || !(s != "ps_2_b") || !(s != "ps_2_x") || !(s != "ps_3_0")) r = 1; else r = 0;
            break;
        }
        g_shaderSupport->v[type] = r;
    }
    DirectX::Rasterizer::vf00(type);
}
}
