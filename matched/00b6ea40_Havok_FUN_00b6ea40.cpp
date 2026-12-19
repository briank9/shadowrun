// STATUS: MATCH (non-poly PolyBase refCount(1) + embedded Arr)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct Arr {
    int data;
    int size;
    unsigned cap;
    Arr() : data(0), size(0), cap(0x80000000) {}
};
struct PolyBase {
    short memSize;
    short refCount;
    PolyBase() : refCount(1) {}
};
struct Poly : PolyBase {
    Arr a;
    float f14;
    virtual void vf();
    Poly();
};
// FUNCTION: 00b6ea40
Poly::Poly() : f14(0.0f) {}
