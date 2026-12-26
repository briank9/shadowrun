// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of the data of a ball joint with both points at zero.
// NAME: hkBallAndSocketConstraintData_ctor_00ac0990
// FUNCTION: 0x00ac0990
struct CfgBase {
    void* vt;
    short w4;
    short w6;
    int d8;
    int dc;
    CfgBase() { w6 = 1; d8 = 0; }
};
struct Vec4 {
    float x, y, z, w;
    void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
};
extern void* g_vt_fe97f0;
struct Derived_ac0990 : public CfgBase {
    short w10;
    char pad[0xe];
    Vec4 v20;
    Vec4 v30;
    short w40;
    Derived_ac0990();
};
Derived_ac0990::Derived_ac0990() {
    vt = &g_vt_fe97f0;
    w10 = 3;
    w40 = 5;
    v20.setZero4();
    v30.setZero4();
}
