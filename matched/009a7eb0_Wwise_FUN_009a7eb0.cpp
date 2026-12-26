// STATUS: MATCH (automatch: template vecsize2)
// DOES: [Containers] Returns the number of entries of 4 bytes from the value at +0x14 of the object to the value at +0x18.
// NAME: Wwise_List_Count_009a7eb0
struct S {
    char pad_0[0x14];
    int* f_14;
    int* f_18;
    int Wwise_FUN_009a7eb0() const;
};

// FUNCTION: 009a7eb0
int S::Wwise_FUN_009a7eb0() const
{
    return f_18 - f_14;
}
