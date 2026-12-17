// STATUS: 80.0% original loads [ecx] into edx and zeroes eax before the test; ours loads into ecx (register choice)
struct S {
    void* f_0;
    bool Wwise_FUN_009b5e80() const;
};

// FUNCTION: 009b5e80
bool S::Wwise_FUN_009b5e80() const
{
    void* p = *(void* volatile*)&f_0;
    return p == 0;
}
