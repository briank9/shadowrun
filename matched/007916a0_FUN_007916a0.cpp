// STATUS: MATCH (automatch: twin of 00482950)
struct Vec16 {
    int f[4];
    void CopyAssign(void* src);
};

// FUNCTION: 007916a0
void FUN_007916a0(Vec16* first, Vec16* last, void* src) {
    for (; first != last; first = first + 1) {
        first->CopyAssign(src);
    }
}
