// STATUS: MATCH
// DOES: [Containers] Returns the float in the list entry chosen by the argument (4 bytes each, list at +0x90 of the object).
// NAME: List_GetEntryField_009a0400
struct S_009a0400 {
    char pad_0[0x90];
    float arr[16];
    // FUNCTION: 009a0400
    float FUN_009a0400(int i);
};
float S_009a0400::FUN_009a0400(int i) {
    return arr[i];
}
