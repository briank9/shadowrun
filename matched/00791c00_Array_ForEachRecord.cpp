// STATUS: MATCH
// DOES: [Containers] Fills a range of 16-byte lists with copies of one list.
struct Vec16 {
    int f[4];
    void CopyAssign(void* src);
};

// FUNCTION: 00791c00
void Array_DestroyRange10(Vec16* first, Vec16* last, void* src) {
    for (; first != last; first = first + 1) {
        first->CopyAssign(src);
    }
}
