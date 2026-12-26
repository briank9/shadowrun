// STATUS: MATCH (from scratch: Havok ctor; base ctor stores f6 before the vptr, x87 compare of float field with double const)
// FLAGS: /O2 /Gy
// DOES: [Physics] Completes loaded world settings: a resting speed with the value for not set becomes the largest number.
// NAME: hkWorldCinfo_FixRestingVelocity_00aaef80
extern const double g_00aaef80_k;                      // DAT_00f1cd60
extern const float g_00aaef80_f;                       // DAT_00f2a7a4
struct Core { char pad_0[2]; unsigned short f6; Core() { f6 = 1; } };
struct Obj : Core {
    virtual void V();
    char pad_8[0x1c];
    float f24;
    Obj(int flag);
};

// FUNCTION: 00aaef80
Obj::Obj(int flag) {
    if (flag) { if (f24 == g_00aaef80_k) f24 = g_00aaef80_f; }
}
