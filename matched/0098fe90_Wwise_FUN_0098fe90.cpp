// STATUS: MATCH
struct S {
    void* f_0;
    void* f_4;
    S* Wwise_FUN_0098fe90();
};

// FUNCTION: 0098fe90
S* S::Wwise_FUN_0098fe90()
{
    f_4 = f_0;
    f_0 = *(void**)f_0;
    return this;
}
