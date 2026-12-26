// STATUS: MATCH (automatch: template memvforward)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Audio] Calls virtual function 03 of the object at +0x08 of the object; virtual function 03 in the vtable 00f65258.
// NAME: Wwise_CallVirtual_03_009d2e60
struct M {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
};
struct S {
    char pad_0[0x8];
    M* f_8;
    void Wwise_FUN_009d2e60();
};

// FUNCTION: 009d2e60
void S::Wwise_FUN_009d2e60()
{
    f_8->v03();
}
