// STATUS: MATCH
// DOES: [HUD] Destructor of the selection wheel for magic, tech and items: releases its pictures.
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
    char pad_4[0xec - 4];
    virtual ~HUDElement(); // 0x79e680
};
struct HUDBinding : HUDElement {
    PtrVec v0; // +0xec
    char pad_fc[0x104 - 0xfc];
    PtrVec v1; // +0x104
    PtrVec v2; // +0x114
    char pad_124[0x12c - 0x124];
    PtrVec v3; // +0x12c
    char pad_13c[0x144 - 0x13c];
    PtrVec v4; // +0x144
    char pad_154[0x168 - 0x154];
    PtrVec v5; // +0x168
    char pad_178[0x18c - 0x178];
    PtrVec v6; // +0x18c
    PtrVec v7; // +0x19c
    PtrVec v8; // +0x1ac
    PtrVec v9; // +0x1bc
    char pad_1cc[0x218 - 0x1cc];
    PtrVec v10; // +0x218
    PtrVec v11; // +0x228
    PtrVec v12; // +0x238
    char pad_248[0x250 - 0x248];
    PtrVec v13; // +0x250
    char pad_260[0x270 - 0x260];
    WS s0, s1, s2, s3, s4, s5, s6; // +0x270
    virtual ~HUDBinding();
};

// FUNCTION: 00910ff0 ??1HUDBinding@sr@@UAE@XZ
HUDBinding::~HUDBinding()
{
    for (unsigned i = 0; i < v0.size(); i++) v0.first[i]->Release();
    for (unsigned i = 0; i < v1.size(); i++) v1.first[i]->Release();
    for (unsigned i = 0; i < v2.size(); i++) v2.first[i]->Release();
    for (unsigned i = 0; i < v3.size(); i++) v3.first[i]->Release();
    for (unsigned i = 0; i < v4.size(); i++) v4.first[i]->Release();
    for (unsigned i = 0; i < v5.size(); i++) v5.first[i]->Release();
    for (unsigned i = 0; i < v6.size(); i++) v6.first[i]->Release();
    for (unsigned i = 0; i < v7.size(); i++) v7.first[i]->Release();
    for (unsigned i = 0; i < v8.size(); i++) v8.first[i]->Release();
    for (unsigned i = 0; i < v9.size(); i++) v9.first[i]->Release();
    for (unsigned i = 0; i < v10.size(); i++) v10.first[i]->Release();
    for (unsigned i = 0; i < v11.size(); i++) v11.first[i]->Release();
    for (unsigned i = 0; i < v12.size(); i++) v12.first[i]->Release();
    for (unsigned i = 0; i < v13.size(); i++) v13.first[i]->Release();
}
}
