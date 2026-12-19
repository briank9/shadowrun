// STATUS: MATCH
// FUNCTION: 00ab2710
struct Embedded {
    virtual void v0(); virtual void v1(); virtual void v2(float f);
};
struct Obj {
    char pad[0xa0];
    Embedded m_a0;
    void f(float x);
};
void Obj::f(float x) {
    m_a0.v2(x);
}
