// STATUS: MATCH
// DOES: [Physics] Constructor of the agent for two spheres, without a contact point.
// NAME: hkSphereSphereAgent_ctor_00a80e10
// FUNCTION: 00a80e10
struct hkDelta {
    short pad4;
    short s6;
    int i8;
    hkDelta(int v) : s6(1), i8(v) {}
};
struct hkDeltaDerived : hkDelta {
    hkDeltaDerived(int v);
    virtual void vf0();
    short s12;
};
hkDeltaDerived::hkDeltaDerived(int v) : hkDelta(v) { s12 = -1; }
