// STATUS: MATCH (automatch: template stores)
// DOES: [Effects] Sets the 32-bit value at offset 0x504 of the object to zero.
struct S {
    char pad_0[0x504];
    int f_504;
    void FUN_008878c0();
};

// FUNCTION: 008878c0
void S::FUN_008878c0()
{
    f_504 = 0;
}
