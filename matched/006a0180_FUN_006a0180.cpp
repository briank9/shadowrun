// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0xfb8];
    M f_fb8;
    void FUN_006a0180();
};

// FUNCTION: 006a0180
void S::FUN_006a0180()
{
    f_fb8.Call();
}
