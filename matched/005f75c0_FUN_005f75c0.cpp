// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4ce];
    char f_4ce;
    void FUN_005f75c0();
};

// FUNCTION: 005f75c0
void S::FUN_005f75c0()
{
    f_4ce = 1;
}
