// STATUS: MATCH
// DOES: [HUD] Destructor of the situational awareness marker: releases its background and four arrows.
// sr::HUDSitAware destructor: calls vf 0x1c on five sub-element pointers at +0x1c0..+0x1d0, then base
// HUDElement dtor (0x79e680). EH map: state 0 = base.
struct SubElem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();     // +0x1c
};

namespace sr {
struct HUDElement {
    char pad_4[0x1bc];
    virtual ~HUDElement();  // 0x79e680
};
struct HUDSitAware : HUDElement {
    SubElem* a;   // +0x1c0
    SubElem* b;
    SubElem* c;
    SubElem* d;
    SubElem* e;   // +0x1d0
    virtual ~HUDSitAware();
};

// FUNCTION: 0091b9b0
HUDSitAware::~HUDSitAware() {
    a->Release();
    b->Release();
    c->Release();
    d->Release();
    e->Release();
}
}
