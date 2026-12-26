// STATUS: MATCH (automatch: twin of 00bcb760)
// DOES: [Rendering] Asks the volume texture for the full description of one of its levels.
// NAME: DXVolumeTexture_GetLevelBoxDesc
// FUN_00bcd160: forwards its two arguments to vtable slot 17 (+0x44) of the child object at [this+4] (stdcall virtual)
struct IChild {
    virtual void __stdcall s0();
    virtual void __stdcall s1();
    virtual void __stdcall s2();
    virtual void __stdcall s3();
    virtual void __stdcall s4();
    virtual void __stdcall s5();
    virtual void __stdcall s6();
    virtual void __stdcall s7();
    virtual void __stdcall s8();
    virtual void __stdcall s9();
    virtual void __stdcall s10();
    virtual void __stdcall s11();
    virtual void __stdcall s12();
    virtual void __stdcall s13();
    virtual void __stdcall s14();
    virtual void __stdcall s15();
    virtual void __stdcall s16();
    virtual void __stdcall s17(int a, int b);
};
struct Parent {
    char pad_0[0x4];
    IChild* child;
    void InvokeVirtual44(int a, int b);
};

// FUNCTION: 00bcd160
void Parent::InvokeVirtual44(int a, int b) {
    child->s17(a, b);
}
