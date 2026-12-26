// STATUS: MATCH (automatch: template memvforward)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Audio] Calls virtual function 05 of the object at +0x14 of the object; virtual function 09 in the vtable 00f6567c (plug-in source).
// NAME: Wwise_CallVirtual_05
struct M {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
};
struct S {
    char pad_0[0x14];
    M* f_14;
    void Wwise_FUN_009d7360();
};

// FUNCTION: 009d7360
void S::Wwise_FUN_009d7360()
{
    f_14->v05();
}
