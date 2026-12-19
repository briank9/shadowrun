// FUNCTION: 0x0053a710
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
extern void* __cdecl Alloc8(unsigned int size); // 0x53a480
extern void* __cdecl Alloc4(unsigned int size); // 0x569210
extern int __cdecl AssertMsg(const wchar_t* msg); // 0x4811e0
extern "C" void __cdecl __debugbreak();

struct DXCubeTexture {
    DXCubeTexture(); // 0xbcc470
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void create(int w, int h, int d, int mips, unsigned int usage, int fmt, int pool); // 0x10
};

struct CubeTexture {
    CubeTexture(DXCubeTexture* tex); // 0x545780
};

struct RenderTargetManager {
    CubeTexture* vf0B(unsigned int w, unsigned int h, int fmt, unsigned int usage);
};

CubeTexture* RenderTargetManager::vf0B(unsigned int w, unsigned int h, int fmt, unsigned int usage) {
    DXCubeTexture* tex;
    if (w == 0 || h == 0) {
        if (AssertMsg(L"Why create a 0-size render target?")) {
            __debugbreak();
        }
        tex = 0;
    } else {
        void* p = Alloc8(8);
        tex = p ? new DXCubeTexture() : 0;
        tex->create((int)w, (int)h, 1, 1, usage | 1, fmt, 0);
    }
    CubeTexture* out = (CubeTexture*)Alloc4(4);
    out->CubeTexture::CubeTexture(tex);
    return out;
}
