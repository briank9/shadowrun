// STATUS: MATCH
// DOES: [Containers] Returns how many 4-byte entries fit into the memory of an array, or 0 when it has none (start pointer at offset 4, end of the memory at offset 0xc).
struct Vec {
    char pad_0[0x4];
    int* begin;
    int* end;
    int* cap;
    int GetCount();
};

// FUNCTION: 005b2dc0
int Vec::GetCount() {
    if (begin == 0) {
        return 0;
    }
    return (int)((char*)cap - (char*)begin) >> 2;
}
