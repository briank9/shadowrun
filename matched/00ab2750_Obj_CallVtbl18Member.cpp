// STATUS: 88.2% the original keeps the vptr target in eax (mov eax,[eax+0x18]; jmp eax), we load it into edx
struct Inner {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
};
struct Obj {
    char pad_0[0xa0];
    Inner member_a0;
    void Obj_CallVtbl18Member();
};

// FUNCTION: 0x00ab2750
void Obj::Obj_CallVtbl18Member()
{
    this->member_a0.f6();
}
