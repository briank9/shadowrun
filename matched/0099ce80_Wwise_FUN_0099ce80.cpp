// STATUS: MATCH
struct S {
    void* f_0;
    void* f_4;
    S* Wwise_FUN_0099ce80();
};

// FUNCTION: 0099ce80
S* S::Wwise_FUN_0099ce80()
{
    f_4 = f_0;
    f_0 = *(void**)f_0;
    return this;
}
