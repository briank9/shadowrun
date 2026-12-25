// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the byte at offset 0x1cc of the object to 1.
struct S {
    char pad_0[0x1cc];
    char f_1cc;
    void FUN_00804b60();
};

// FUNCTION: 00804b60
void S::FUN_00804b60()
{
    f_1cc = 1;
}
