// STATUS: MATCH (automatch: template vecsize2)
// DOES: [Containers] Returns the number of entries of 8 bytes from the value at +0x04 of the object to the value at +0x08.
// NAME: Wwise_List_Count_00992750
struct E { char b[8]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* f_8;
    int Wwise_FUN_00992750() const;
};

// FUNCTION: 00992750
int S::Wwise_FUN_00992750() const
{
    return f_8 - f_4;
}
