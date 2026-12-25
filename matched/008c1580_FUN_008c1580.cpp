// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets the byte at offset 0x30 of the object to 1.
struct S {
    char pad_0[0x30];
    char f_30;
    void FUN_008c1580();
};

// FUNCTION: 008c1580
void S::FUN_008c1580()
{
    f_30 = 1;
}
