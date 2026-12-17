// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x234];
    int f_234;
    void FUN_00764570();
};

// FUNCTION: 00764570
void S::FUN_00764570()
{
    f_234 += 1;
}
