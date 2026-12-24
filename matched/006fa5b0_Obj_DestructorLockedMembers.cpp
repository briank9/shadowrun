// STATUS: MATCH
// DOES: [HUD] Destroys the renderer of the HUD.
// NAME: HudRenderer::~HudRenderer
struct CRITSEC_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITSEC_* cs);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();   // 0x466680
extern int g_heap;                                               // 0x11e86d8

struct Vec {
    void* p;
    void* e;
    void* c;
    ~Vec() {
        if (p) Mem_FreeOrRelease(p, g_heap);
        p = 0;
        e = 0;
        c = 0;
    }
};
struct Elem {
    int a, b, c, d;
    ~Elem();                     // 0x6fa060
};
struct NodeList {
    int d[5];
    ~NodeList();                 // 0x480fc0
};
struct Buf {
    void* p;
    ~Buf() {
        if (p) Mem_FreeOrRelease(p, g_heap);
    }
};

struct Obj {
    int pad_0[0x2c / 4];
    Vec m0;                      // +0x2c
    Elem m1[2];                  // +0x38
    CRITSEC_ cs;                 // +0x58
    int pad_70[2];
    Vec m2;                      // +0x78
    NodeList m3;                 // +0x84
    Buf m4;                      // +0x98
    void ClearBuckets();         // 0x6fa1f0
    ~Obj();
};

// FUNCTION: 006fa5b0
Obj::~Obj()
{
    ClearBuckets();
    DeleteCriticalSection(&cs);
}
