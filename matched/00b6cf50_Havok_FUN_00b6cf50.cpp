// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a small object with a number and a mark, both 0 (class not known).
// NAME: hkVehicleDriverInputAnalogStatus_ctorBase_00b6cf50
// FUNCTION: 00b6cf50
struct hkFloatBase {
    short pad4;
    short s6;
    float f8;
    float f0c;
    hkFloatBase() { f8 = 0.0f; s6 = 1; f0c = 0.0f; }
};
struct hkFloatDerived : hkFloatBase {
    hkFloatDerived();
    virtual void vf0();
    float f10;
    char b14;
};
hkFloatDerived::hkFloatDerived() { float& q = f10; q = 0.0f; b14 = 0; }
