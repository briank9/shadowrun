// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Counts down the counter at offset 0xcc by 1.
struct S {
    char pad_0[0xcc];
    int f_cc;
    void FUN_00594430();
};

// FUNCTION: 00594430
void S::FUN_00594430()
{
    f_cc += -0x1;
}
