// STATUS: MATCH (automatch: twin of 00482950)
// DOES: [Containers] Fills a range of 16-byte lists with copies of one list.
struct Vec16 {
    int f[4];
    void CopyAssign(void* src);
};

// FUNCTION: 00482770
void FUN_00482770(Vec16* first, Vec16* last, void* src) {
    for (; first != last; first = first + 1) {
        first->CopyAssign(src);
    }
}
