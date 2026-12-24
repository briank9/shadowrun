// STATUS: MATCH
// DOES: [Map] Destroys an area of a map with its boxes, texts and links.
// NAME: gaia::AreaOfOperation::~AreaOfOperation
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();   // 0x466680
extern int DAT_011e86d8;

inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
};
inline void operator delete[](void* p) { Free(p); }
struct WSArr {
    WS* p;
    int n;
    ~WSArr() { delete[] p; }
};

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Free(p); }
};
struct VecD {
    void* begin;
    void* end;
    void* cap;
    ~VecD() { if (begin != 0) Free(begin); begin = 0; end = 0; cap = 0; }
};
struct Obf { int enc; ~Obf(); };                // 0x4eaa00
struct Vec3 { float x, y, z; };
struct Hnd { int v; };

struct Registry { void Unregister(void* o); };   // 0x4b7c10
extern Registry* g_registry;                    // 0x1277b18

namespace gaia {
struct Base {
    int f4;
    int f8;
    virtual ~Base();              // 0x46dee0
};

struct C84 { int al; VecD v; int d, e; };
struct B18 { Buf b; int x; };
struct EAC { Buf b; int r[5]; VecD v; int h, i; };

struct AreaOfOperation : Base {
    WS a0c, a10, a14;
    B18 b18;
    Obf o20;
    int f24;
    Vec3 pos;
    Hnd h[20];
    C84 c84;
    WS a9c, aa0;
    WSArr da4;
    Buf bac;
    int r[5];
    VecD vc4;
    int h2, i2;
    void Cleanup();               // 0x5a0480
    virtual ~AreaOfOperation();
};

// FUNCTION: 005a0ea0
AreaOfOperation::~AreaOfOperation()
{
    if (g_registry)
        g_registry->Unregister(this);
    Cleanup();
}
}
