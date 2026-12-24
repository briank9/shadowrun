// STATUS: MATCH
// DOES: [HUD] Destructor of the health bar: releases its pictures.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct SubElem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();     // +0x1c
};
struct PtrVec {
    int alloc;
    SubElem** first;
    SubElem** last;
    SubElem** end;
    unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
    ~PtrVec() {
        if (first != 0) Mem_FreeOrRelease(first, g_heap);
        first = 0; last = 0; end = 0;
    }
};
struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
};

namespace sr {
struct HUDElement {
    char pad_4[0x104];
    virtual ~HUDElement();  // 0x79e680
};
struct HUDHealth : HUDElement {
    PtrVec a;   // +0x108
    PtrVec b;   // +0x118
    PtrVec c;   // +0x128
    char pad_138[0x15c - 0x138];
    WS s1;      // +0x15c
    char pad_160[0x17c - 0x160];
    WS s2;      // +0x17c
    virtual ~HUDHealth();
};

// FUNCTION: 00937980
HUDHealth::~HUDHealth() {
    for (unsigned i = 0; i < a.size(); i++) a.first[i]->Release();
    for (unsigned i = 0; i < b.size(); i++) b.first[i]->Release();
    for (unsigned i = 0; i < c.size(); i++) c.first[i]->Release();
}
}
