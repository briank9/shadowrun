// STATUS: 88.2% same as Obj_CallVtbl18Member: target in eax in original, edx in ours
struct Inner {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
};
struct Obj {
    char pad_0[0xa0];
    Inner member_a0;
    void Thunk_InnerVtbl1CCall();
};

// FUNCTION: 0x00ab2770
void Obj::Thunk_InnerVtbl1CCall()
{
    this->member_a0.f7();
}
