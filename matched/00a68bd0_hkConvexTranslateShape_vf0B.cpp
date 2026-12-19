// STATUS: pending
// FUNCTION: 00a68bd0
// FLAGS: /O2 /Gy /EHsc /MD
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(int a, float* out);
};
struct hkConvexTranslateShape {
    char pad00[0x18];
    Child* m_child;
    int m_1c;
    float m_tx, m_ty, m_tz;
    void vf0B(int a, float* out);
};
void hkConvexTranslateShape::vf0B(int a, float* out) {
    m_child->v11(a, out);
    out[0] = out[0] + m_tx;
    out[1] = m_ty + out[1];
    out[2] = m_tz + out[2];
}
