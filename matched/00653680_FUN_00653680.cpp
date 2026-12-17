// STATUS: MATCH
struct Obj90 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual bool v5();
};
struct Outer {
    char pad0[0x90];
    Obj90* p90;
    bool Check();
};

// FUNCTION: 00653680
bool Outer::Check() {
    bool r = true;
    Obj90* p = p90;
    if (p != 0) {
        r = p->v5();
    }
    return r;
}
