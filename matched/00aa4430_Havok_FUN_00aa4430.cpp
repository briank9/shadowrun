// STATUS: MATCH
// DOES: [Physics] Calls virtual function 03 of the object at +0x08 of the object with the argument.
// NAME: Havok_CallVirtual_03_00aa4430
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
