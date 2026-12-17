// STATUS: MATCH
struct S {
    void* f_0;
    void* f_4;
    S* Wwise_FUN_0099ae70();
};

// FUNCTION: 0099ae70
S* S::Wwise_FUN_0099ae70()
{
    f_4 = f_0;
    f_0 = *(void**)f_0;
    return this;
}
