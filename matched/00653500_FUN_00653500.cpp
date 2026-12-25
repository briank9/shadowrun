// STATUS: MATCH (vcall slot 5 loaded first, flag byte store, tail jump)
// DOES: [Network] Marks that the host has answered (offset 0xd8) and calls virtual function 5.
typedef void (__thiscall *VF)(void*);
struct S {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    char pad_4[0xd4];
    unsigned char f_d8;
    void FUN_00653500();
};

// FUNCTION: 00653500
void S::FUN_00653500() {
    VF f = (VF)(*(void***)this)[5];
    f_d8 = 1;
    f(this);
}
