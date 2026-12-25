// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    int* FUN_005be920();
};

// FUNCTION: 005be920
int* S::FUN_005be920()
{
    return &f_84;
}
