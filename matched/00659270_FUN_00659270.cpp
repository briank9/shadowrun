// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0x230 of the object.
struct S {
    char pad_0[0x230];
    int f_230;
    int* FUN_00659270();
};

// FUNCTION: 00659270
int* S::FUN_00659270()
{
    return &f_230;
}
