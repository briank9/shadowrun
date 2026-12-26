// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Constructor of the collector that turns ray hits on a height field into contact points.
// NAME: hkHeightFieldRayForwardingCollector_ctor
extern int g_vtbl_00fce534;
struct Hk {
    int vt;
    float f4;
    int pad8[10];
    int m30[4];
    int a40;
    int a44;
    Hk* Init(int a, const int* p, int b);
};

// FUNCTION: 00a833a0
Hk* Hk::Init(int a, const int* p, int b) {
    f4 = 1.0f;
    vt = (int)&g_vtbl_00fce534;
    m30[0] = p[0];
    m30[1] = p[1];
    m30[2] = p[2];
    m30[3] = p[3];
    a40 = a;
    a44 = b;
    return this;
}
