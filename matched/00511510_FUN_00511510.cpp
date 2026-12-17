// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x84];
    int f_84;
    void FUN_00511510();
};

// FUNCTION: 00511510
void S::FUN_00511510()
{
    f_84 |= 4;
}
