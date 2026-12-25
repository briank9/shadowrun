// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x904 of the object to 1.
struct S {
    char pad_0[0x904];
    char f_904;
    void FUN_0077c780();
};

// FUNCTION: 0077c780
void S::FUN_0077c780()
{
    f_904 = 1;
}
