// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the byte at offset 0x326 of the object to 1.
struct S {
    char pad_0[0x326];
    char f_326;
    void FUN_00805c30();
};

// FUNCTION: 00805c30
void S::FUN_00805c30()
{
    f_326 = 1;
}
