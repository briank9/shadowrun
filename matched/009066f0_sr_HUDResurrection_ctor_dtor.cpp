// STATUS: MATCH
// DOES: [HUD] Destructor of the panel with the markers over dead team mates: releases its icons.
// sr::HUDResurrection destructor: calls vf 0x1c on every element of three pointer vectors,
// frees them (reverse order), then base HUDElement dtor (0x79e680).
struct SubElem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();     // +0x1c
};

extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();

struct PtrVec {
    int alloc;
    SubElem** first;
    SubElem** last;
    SubElem** end;
    int size() const { return first == 0 ? 0 : last - first; }
    ~PtrVec() {
        if (first != 0) Mem_FreeOrRelease(first, g_heap);
        first = 0; last = 0; end = 0;
    }
};

struct Col { float r, g, b, a; };

namespace sr {
struct HUDElement {
    virtual ~HUDElement();  // 0x79e680
    char pad_4[0xf0 - 4];
};
struct HUDResurrection : HUDElement {
    Col col;          // +0xf0
    char pad_100[8];
    PtrVec v0;        // +0x108
    PtrVec v1;        // +0x118
    PtrVec v2;        // +0x128
    float field_138;
    double field_140;
    bool flag_148;
    virtual ~HUDResurrection();
};

// FUNCTION: 009066f0
HUDResurrection::~HUDResurrection() {
    int n = v0.size();
    for (int i = 0; i < n; i++)
        v0.first[i]->Release();
    n = v1.size();
    for (int i = 0; i < n; i++)
        v1.first[i]->Release();
    n = v2.size();
    for (int i = 0; i < n; i++)
        v2.first[i]->Release();
}
}
