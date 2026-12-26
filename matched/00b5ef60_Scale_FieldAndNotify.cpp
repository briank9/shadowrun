// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Multiplies mass and inertia by a factor.
// NAME: hkMassProperties_ScaleMass_00b5ef60
struct Mat3x4 {
    void __thiscall ScaleAll(float s);
};

struct Scaled {
    int pad_0;
    float f4;
    char pad_8[0x18];
    Mat3x4 m;
};

// FUNCTION: 00b5ef60 ?Scale_FieldAndNotify@@YAXPAUScaled@@M@Z
__declspec(noinline) static void Scale_FieldAndNotify(Scaled* p, float s) {
    p->f4 = p->f4 * s;
    p->m.ScaleAll(s);
}

void Caller(Scaled* p, float s) {
    Scale_FieldAndNotify(p, s);
}
