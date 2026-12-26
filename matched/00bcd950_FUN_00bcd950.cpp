// STATUS: MATCH
// DOES: [Containers] Returns the float in the list entry chosen by the argument (4 bytes each, list at +0x0c of the object).
// NAME: List_GetEntryField_00bcd950
struct S {
    char pad_0[0xc];
    float* arr_c;
    float FUN_00bcd950(int i);
};

// FUNCTION: 00bcd950
float S::FUN_00bcd950(int i)
{
    return arr_c[i];
}
