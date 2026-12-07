// STATUS: MATCH
struct Record44 {
    int f[11];
    void CopyAssign(void* src);
};

// FUNCTION: 00446820
void Range_ForEachStride2C(Record44* first, Record44* last, void* src) {
    for (; first != last; first = first + 1) {
        first->CopyAssign(src);
    }
}
