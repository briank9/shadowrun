// STATUS: MATCH
// DOES: [Weapons] Returns the address of the present weapon slot of a character, or null when its number is 4 or more.
struct Slots {
    char pad_0[0x833];
    unsigned char index_833;
    char pad_834[0x838 - 0x834];
    int slots_838[4];
    int* GetCurrentPtr();
};
// FUNCTION: 0093f060
int* Slots::GetCurrentPtr() {
    if (index_833 < 4) return &slots_838[index_833];
    return 0;
}
