// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x84];
    int f_84;
    void FUN_004f74e0();
};

// FUNCTION: 004f74e0
void S::FUN_004f74e0()
{
    f_84 &= 0xfffffffd;
}
