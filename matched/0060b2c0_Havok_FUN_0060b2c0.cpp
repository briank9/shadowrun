// STATUS: MATCH
struct Obj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void Notify(int v);
    int pad[7];
    int a;
    int pad2;
    int b;
    void Set(int v);
};
// FUNCTION: 0060b2c0
void Obj::Set(int v) {
    a = v;
    if (v == b) Notify(v);
}
