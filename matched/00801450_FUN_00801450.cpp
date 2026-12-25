// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [AI] Returns the address of the part at offset 0x470 of the object.
struct S {
    char pad_0[0x470];
    int f_470;
    int* FUN_00801450();
};

// FUNCTION: 00801450
int* S::FUN_00801450()
{
    return &f_470;
}
