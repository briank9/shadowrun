// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the usual steering, with an empty list of wheels.
// NAME: hkVehicleDefaultSteering_ctor_00b6e360
// FUNCTION: 00b6e360
struct hkC6base {
    short pad4;
    short s6;
    hkC6base() { s6 = 1; }
};
struct hkC6 : hkC6base {
    hkC6();
    virtual void vf0();
    float f8;
    float f0c;
    int i10;
    int i14;
    unsigned i18;
};
hkC6::hkC6() : hkC6base() { { int& q = i10; q = 0; } { int& r = i14; r = 0; } i18 = 0x80000000u; { float& q = f8; q = 0.0f; } f0c = 0.0f; }
