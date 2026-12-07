// STATUS: MATCH
struct Vec16 {
    int f[4];
    void CopyAssign(void* src);
};

// FUNCTION: 008bc220
void Array_DestroyRange10(Vec16* first, Vec16* last, void* src) {
    for (; first != last; first = first + 1) {
        first->CopyAssign(src);
    }
}
