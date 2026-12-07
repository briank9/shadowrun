// STATUS: MATCH
// FUNCTION: 008886d0
int __stdcall Table_ValidateIndex(int unused, char* a, char* b) {
    int i;
    if (*(int*)(b + 0x5a8) < 0 || (i = *(int*)(b + 0x5f0), i <= 0) ||
        i >= *(int*)(a + 0x98c) || *(int*)(*(int*)(a + 0x988) + i * 4) == -1) {
        i = 0;
    }
    return i;
}
