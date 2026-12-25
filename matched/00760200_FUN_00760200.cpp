// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0xdb8 of the object.
struct S {
    char pad_0[0xdb8];
    int f_db8;
    int* FUN_00760200();
};

// FUNCTION: 00760200
int* S::FUN_00760200()
{
    return &f_db8;
}
