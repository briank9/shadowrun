// STATUS: MATCH (flags /O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [Image] Calls virtual function 03 of the object at +0x0c of the object.
// NAME: CallVirtual_03_00bab37b
// COM-style: __stdcall virtual with the object pushed as the argument.
struct Iface {
    virtual void __stdcall s0();
    virtual void __stdcall s1();
    virtual void __stdcall s2();
    virtual void __stdcall s3();
};

struct Outer {
    char pad_0[0xc];
    Iface* m_c;
    void FUN_00bab37b();
};

// FUNCTION: 00bab37b
void Outer::FUN_00bab37b()
{
    m_c->s3();
}
