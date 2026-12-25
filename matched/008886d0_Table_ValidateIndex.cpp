// STATUS: MATCH
// DOES: [Player] Returns the number at offset 0x5f0 of the third argument when it is a used place of the array at offset 0x988 of the second one and the value at offset 0x5a8 is not negative, else zero.
// FUNCTION: 008886d0
int __stdcall Table_ValidateIndex(int unused, char* a, char* b) {
    int i;
    if (*(int*)(b + 0x5a8) < 0 || (i = *(int*)(b + 0x5f0), i <= 0) ||
        i >= *(int*)(a + 0x98c) || *(int*)(*(int*)(a + 0x988) + i * 4) == -1) {
        i = 0;
    }
    return i;
}
