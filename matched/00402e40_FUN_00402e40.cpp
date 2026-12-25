// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the byte at offset 0x44c of the object to zero.
struct S {
    char pad_0[0x44c];
    char f_44c;
    void FUN_00402e40();
};

// FUNCTION: 00402e40
void S::FUN_00402e40()
{
    f_44c = 0;
}
