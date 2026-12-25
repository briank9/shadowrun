// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x314 of the object.
struct S {
    char pad_0[0x314];
    int f_314;
    int* FUN_0071e300();
};

// FUNCTION: 0071e300
int* S::FUN_0071e300()
{
    return &f_314;
}
