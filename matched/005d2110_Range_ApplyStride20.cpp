// STATUS: MATCH
// DOES: [Containers] Fills a range of 32-byte entries with one value, with a function for each entry (calls CopyFrom_8Dwords).
struct Elem20 {
    void CopyFrom8(int a);
};

// FUNCTION: 005d2110
void Range_ApplyStride20(int first, int last, int arg) {
    for (; first != last; first = first + 0x20) {
        ((Elem20*)first)->CopyFrom8(arg);
    }
}
