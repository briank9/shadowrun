// STATUS: MATCH
// DOES: [Containers] Returns how many 56-byte entries fit into the memory of an array, or 0 when it has none (start pointer at offset 4, end of the memory at offset 0xc).
struct Vec3x {
    int pad_0;
    int begin;
    int pad_8;
    int end;
    int CountElements56();
};

// FUNCTION: 0091eac0
int Vec3x::CountElements56() {
    if (begin == 0)
        return 0;
    return (end - begin) / 0x38;
}
