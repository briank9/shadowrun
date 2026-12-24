// STATUS: MATCH
// DOES: [Camera] Creates a cut scene with a script and a trigger "cinema_cleanup" for tidying up.
// NAME: gaia::gaiaCinema::gaiaCinema
// gaia::gaiaCinema constructor: Adept::Cinema base, zeroed pair at +0x30 then set from the global default pair,
// +0x3c member object whose name is set to L"cinema_cleanup" through a temporary refcounted string.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;                                   // 0x11e86d8

struct RcStr {
    wchar_t* p;
    long* Rc() const { return (long*)p - 1; }
    RcStr(const wchar_t* s);                           // 0x467320
    ~RcStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                Mem_FreeOrRelease(Rc(), g_heap);
        }
    }
};

struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
};
extern Pair g_defaultPair;                             // 0x1277b08

struct Cleanup {                                       // +0x3c
    char d[0x2c];
    Cleanup();                                         // 0x586510
    ~Cleanup();                                        // 0x5865e0
    void SetName(const RcStr& s);                      // 0x585c70
};

namespace Adept {
struct Cinema {
    char pad_4[0x30 - 4];
    Cinema(int p);                                     // 0x51b6c0
    virtual ~Cinema();                                 // 0x51b2f0
};
}

namespace gaia {
struct gaiaCinema : Adept::Cinema {
    Pair pair;                                         // +0x30
    int f38;                                           // +0x38
    Cleanup cleanup;                                   // +0x3c
    int f68;                                           // +0x68
    gaiaCinema(int p);
    virtual ~gaiaCinema();
};

// FUNCTION: 0058b9b0
gaiaCinema::gaiaCinema(int p) : Adept::Cinema(p), f38(0)
{
    pair = g_defaultPair;
    f68 = 0;
    RcStr name(L"cinema_cleanup");
    cleanup.SetName(name);
}
}
