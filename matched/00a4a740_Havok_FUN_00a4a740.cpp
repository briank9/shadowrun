// STATUS: MATCH
// DOES: [Core] Calls virtual function 04 of the object at +0x08 of the object.
// NAME: Havok_CallVirtual_04_00a4a740
struct Inner {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void vf4();
};
struct S {
    char pad_0[8];
    Inner* f_8;
    void FUN_00a4a740();
};

// FUNCTION: 00a4a740
void S::FUN_00a4a740()
{
    f_8->vf4();
}
