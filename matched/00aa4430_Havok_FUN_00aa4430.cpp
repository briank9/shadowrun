// STATUS: MATCH
struct Inner {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Vf3(float x);
};
struct Outer {
    char pad_0[8];
    Inner* inner;
    void __thiscall Call(float x);
};

// FUNCTION: 00aa4430
void Outer::Call(float x) { inner->Vf3(x); }
