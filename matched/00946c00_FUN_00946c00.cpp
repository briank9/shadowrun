// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x24c];
    char f_24c;
    void FUN_00946c00();
};

// FUNCTION: 00946c00
void S::FUN_00946c00()
{
    f_24c = 1;
}
