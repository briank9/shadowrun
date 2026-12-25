// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 0x80000000.
struct S {
    int f_0;
    void FUN_00658830();
};

// FUNCTION: 00658830
void S::FUN_00658830()
{
    f_0 = 0x80000000;
}
