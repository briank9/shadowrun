// STATUS: MATCH
// DOES: [Core] Takes over the number at offset 0x44 of the given network identifier to offset 0xcc4 and clears its text form.
struct FieldSet44 {
    char pad_0[0xc84];
    char fc84;
    char pad_c85[0xcc4 - 0xc85];
    int fcc4;
    void SetFromParam44(char* param_1);
};

// FUNCTION: 006eedd0
void FieldSet44::SetFromParam44(char* param_1) {
    int* s = param_1 ? (int*)(param_1 + 0x44) : 0;
    fcc4 = *s;
    fc84 = 0;
}
