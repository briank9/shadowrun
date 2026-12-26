// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the argument times 8 minus the argument (8 bytes each, list at +0x00 of the object).
// NAME: Array_At_8_00a5a640
struct Tab56 {
    char* base;
    char* __thiscall At(int i);
};

// FUNCTION: 00a5a640
char* Tab56::At(int i) { return base + i * 56; }
