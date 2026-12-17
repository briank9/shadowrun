// STATUS: MATCH
struct S {
    void** f_0;
    void** f_4;
    S* Wwise_FUN_00993d40();
};

// FUNCTION: 00993d40
S* S::Wwise_FUN_00993d40()
{
    f_4 = f_0;
    f_0 = (void**)*f_0;
    return this;
}
