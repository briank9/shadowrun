// STATUS: MATCH
// DOES: [Physics] Constructor of the agent for a sphere and a capsule, without a contact point.
// NAME: hkSphereCapsuleAgent_ctor_00a7f0a0
// FUNCTION: 00a7f0a0
struct hkGamma {
    short pad4;
    short s6;
    int i8;
    hkGamma(int a, int b, int c, int v) : s6(1), i8(v) {}
};
struct hkGammaDerived : hkGamma {
    hkGammaDerived(int a, int b, int c, int v);
    virtual void vf0();
    short s12;
};
hkGammaDerived::hkGammaDerived(int a, int b, int c, int v) : hkGamma(a, b, c, v) { s12 = -1; }
