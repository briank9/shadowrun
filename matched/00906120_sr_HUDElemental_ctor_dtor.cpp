// STATUS: MATCH
// DOES: [HUD] Destructor of a simple picture panel of the HUD: releases its pictures.
// sr::HUDElemental destructor: calls vf 0x1c on every element of a pointer vector at +0xd4, frees the vector,
// then base HUDElement dtor (0x79e680).
struct SubElem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();     // +0x1c
};

extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();

struct PtrVec {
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
    char pad_4[0xd0];
    virtual ~HUDElement();  // 0x79e680
};
struct HUDElemental : HUDElement {
    PtrVec elems;   // +0xd4
    virtual ~HUDElemental();
};

// FUNCTION: 00906120
HUDElemental::~HUDElemental() {
    int n = elems.size();
    for (int i = 0; i < n; i++)
        elems.first[i]->Release();
}
}
