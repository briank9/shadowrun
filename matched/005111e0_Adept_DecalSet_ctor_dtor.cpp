// STATUS: MATCH
// DOES: [Effects] Destroys the store for decals of one kind.
// NAME: Adept::DecalSet::~DecalSet
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct OwnedPtr {
    void* p;
    ~OwnedPtr() { if (p != 0) Mem_FreeOrRelease(p, g_heap); }
};
struct CritSec {
    int cs[6];
    ~CritSec() { DeleteCriticalSection(cs); }
};

struct Base {
    virtual ~Base();
};

namespace Adept {
struct DecalSet : Base {
    char pad_4[0xdc];
    OwnedPtr m_e0;          // 0xe0
    char pad_e4[0x20];
    OwnedPtr m_104;         // 0x104
    int pad_108;
    CritSec m_cs;           // 0x10c
    void Reset();
    virtual ~DecalSet();
};

// FUNCTION: 005111e0
DecalSet::~DecalSet() {
    Reset();
}
}
