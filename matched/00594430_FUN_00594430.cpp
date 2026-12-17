// STATUS: MATCH (automatch: template stores)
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
