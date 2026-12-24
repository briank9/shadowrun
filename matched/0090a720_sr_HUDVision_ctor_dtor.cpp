// STATUS: MATCH
// DOES: [HUD] Destructor of the vision tech display: releases its icons.
// sr::HUDVision destructor: calls vf 0x1c on every element of three pointer vectors,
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

namespace sr {
struct HUDElement {
    virtual ~HUDElement();  // 0x79e680
    char pad_4[0xf0 - 4];
};
struct HUDVision : HUDElement {
    char pad_f0[0x150 - 0xf0];
    PtrVec v0;        // +0x150
    PtrVec v1;        // +0x160
    PtrVec v2;        // +0x170
    virtual ~HUDVision();
};

// FUNCTION: 0090a720
HUDVision::~HUDVision() {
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
