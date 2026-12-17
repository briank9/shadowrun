// STATUS: MATCH
struct S {
    void** f_0;
    void** f_4;
    S* Wwise_FUN_009b38b0();
};

// FUNCTION: 009b38b0
S* S::Wwise_FUN_009b38b0()
{
    f_4 = f_0;
    f_0 = (void**)*f_0;
    return this;
}
