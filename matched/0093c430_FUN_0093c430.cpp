// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_0093c430();
};

// FUNCTION: 0093c430
S* S::FUN_0093c430()
{
    f_4 += 4;
    return this;
}
