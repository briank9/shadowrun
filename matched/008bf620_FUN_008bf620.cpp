// STATUS: MATCH (unlisted_3628: store if not above max)
struct S {
    char pad_0[0xc];
    unsigned f_c;
    unsigned f_10;
    void FUN_008bf620(unsigned v);
};

// FUNCTION: 008bf620
void S::FUN_008bf620(unsigned v)
{
    if (v <= f_10)
        f_c = v;
}
