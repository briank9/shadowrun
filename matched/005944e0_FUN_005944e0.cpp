// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Counts down the counter at offset 0x380 by 1.
struct S {
    char pad_0[0x380];
    int f_380;
    void FUN_005944e0();
};

// FUNCTION: 005944e0
void S::FUN_005944e0()
{
    f_380 += -0x1;
}
