// STATUS: MATCH (non-poly PolyBase refCount(1) + embedded Arr)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Constructor of the usual brakes, with an empty list of wheels.
// NAME: hkVehicleDefaultBrake_ctor_00b6ea40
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
struct Polyb6ea40 : PolyBase {
    Arr a;
    float f14;
    virtual void vf();
    Polyb6ea40();
};
// FUNCTION: 00b6ea40
Polyb6ea40::Polyb6ea40() : f14(0.0f) {}
