// STATUS: 81.8% original loads [ecx+0xc] into edx; ours loads into ecx (register choice). Same family as 009b5e80.
struct S {
    char pad_0[0xc];
    void* f_c;
    bool Wwise_FUN_0098bf10() const;
};

// FUNCTION: 0098bf10
bool S::Wwise_FUN_0098bf10() const
{
    void* p = *(void* volatile*)&f_c;
    return p == 0;
}
