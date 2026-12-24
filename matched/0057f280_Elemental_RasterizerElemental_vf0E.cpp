// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates the three standard textures of the engine: white, black and grey.
// NAME: Elemental::RasterizerElemental::CreateStandardTextures
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_texHeap;                                 // 0x0127968c

struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
};

inline const Color& White() { static Color c(1.0f, 1.0f, 1.0f, 1.0f); return c; }
inline const Color& Black() { static Color c(0.0f, 0.0f, 0.0f, 1.0f); return c; }

struct DXTexture {
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_texHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    DXTexture();                                        // 0xbcb780
    virtual void v0();
    void Reload(int fmt, const Color* c);               // 0xbcbea0
    int pad_4;
};

struct Texture {
    void SetSurface(DXTexture* t);                      // 0x545780
};
Texture* Texture_Create(int tag);                       // 0x568e60

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct TexRef {
    unsigned h;
    TexRef& operator=(Texture* t);                      // 0x47c770
    Obj* Get();                                         // 0x53abe0
    __forceinline Obj* GetInline() { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

namespace Elemental {
struct RasterizerElemental {
    virtual int vf0E();
    int pad_4[8];
    TexRef white;       // +0x24
    TexRef black;       // +0x28
    TexRef grey;        // +0x2c
};

// FUNCTION: 0057f280
int RasterizerElemental::vf0E()
{
    {
        DXTexture* t = new DXTexture;
        t->Reload(0x20, &White());
        Texture* tex = Texture_Create(4);
        tex->SetSurface(t);
        white = tex;
    }
    if (!white.GetInline()) return 0x80004005;
    {
        DXTexture* t = new DXTexture;
        t->Reload(0x20, &Black());
        Texture* tex = Texture_Create(4);
        tex->SetSurface(t);
        black = tex;
    }
    if (!black.Get()) return 0x80004005;
    {
        DXTexture* t = new DXTexture;
        Color c(0.5f, 0.5f, 0.5f, 1.0f);
        t->Reload(0x20, &c);
        Texture* tex = Texture_Create(4);
        tex->SetSurface(t);
        grey = tex;
    }
    return grey.Get() ? 0 : 0x80004005;
}
}
