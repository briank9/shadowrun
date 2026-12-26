// STATUS: MATCH 100.0% (66/66b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00b578f0
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether a body and a part of another shape may touch, by their groups.
// NAME: hkGroupCollisionFilter_isCollisionEnabledShape
struct Node_b578f0 {
    char pad0[0xc];
    Node_b578f0* m_parent;
    char pad1[0xc];
    int m_1c;
};
struct Filter_b578f0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(int x);
};
struct Base_b578f0 {
    int x[2];
    virtual void b0();
    void hk_00b57620(int* out, int a, int b);
};
struct Iface_b578f0 {
    virtual int* vf00(int* out, int a, Node_b578f0* n, int b, Filter_b578f0* f, int c) = 0;
};
struct hkGroupCollisionFilter : public Base_b578f0, public Iface_b578f0 {
    virtual int* vf00(int* out, int a, Node_b578f0* n, int b, Filter_b578f0* f, int c);
};
int* hkGroupCollisionFilter::vf00(int* out, int a, Node_b578f0* n, int b, Filter_b578f0* f, int c) {
    int r = f->v4(c);
    Node_b578f0* cur = n;
    while (cur->m_parent != 0) {
        cur = cur->m_parent;
    }
    hk_00b57620(out, cur->m_1c, r);
    return out;
}
