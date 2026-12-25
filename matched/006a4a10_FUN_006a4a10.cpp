// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x30 of the object.
struct S {
    char pad_0[0x30];
    int f_30;
    int* FUN_006a4a10();
};

// FUNCTION: 006a4a10
int* S::FUN_006a4a10()
{
    return &f_30;
}
