// STATUS: MATCH
// DOES: [Containers] Returns the float in the list entry chosen by the argument (4 bytes each, list at +0xb0 of the object).
// NAME: List_GetEntryField_009a0410
struct S_009a0410 {
    char pad_0[0xb0];
    float arr[16];
    // FUNCTION: 009a0410
    float FUN_009a0410(int i);
};
float S_009a0410::FUN_009a0410(int i) {
    return arr[i];
}
