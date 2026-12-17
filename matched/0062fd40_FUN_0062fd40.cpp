// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x48];
    int f_48;
    int f_4c;
    void FUN_0062fd40();
};

// FUNCTION: 0062fd40
void S::FUN_0062fd40()
{
    f_48 = 0;
    f_4c = 0x80000000;
}
