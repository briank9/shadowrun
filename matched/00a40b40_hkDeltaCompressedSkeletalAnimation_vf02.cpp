// STATUS: MATCH
// FUNCTION: 00a40b40
struct Anim {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(float f, int m, int b, int c);
    int pad4[3];
    int m_10;
    void vf02(float f, int b, int c);
};
void Anim::vf02(float f, int b, int c) {
    v3(f, m_10, b, c);
}
