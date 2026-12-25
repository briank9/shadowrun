// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x24c of the object to zero.
struct S {
    char pad_0[0x24c];
    char f_24c;
    void FUN_0077c840();
};

// FUNCTION: 0077c840
void S::FUN_0077c840()
{
    f_24c = 0;
}
