// STATUS: 81.8% twin of 0098bf10: original loads [ecx+0xc] into edx; ours loads into ecx (register choice)
struct S {
    char pad_0[0xc];
    void* f_c;
    bool Wwise_FUN_00994980() const;
};

// FUNCTION: 00994980
bool S::Wwise_FUN_00994980() const
{
    void* p = *(void* volatile*)&f_c;
    return p == 0;
}
