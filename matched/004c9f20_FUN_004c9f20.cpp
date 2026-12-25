// STATUS: MATCH (automatch: template stores)
// DOES: [App] Sets the byte at offset 0x1c of the object to zero.
struct S {
    char pad_0[0x1c];
    char f_1c;
    void FUN_004c9f20();
};

// FUNCTION: 004c9f20
void S::FUN_004c9f20()
{
    f_1c = 0;
}
