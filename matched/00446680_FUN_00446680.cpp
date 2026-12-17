// STATUS: MATCH (automatch: twin of 00446820)
struct Record44 {
    int f[11];
    void CopyAssign(void* src);
};

// FUNCTION: 00446680
void FUN_00446680(Record44* first, Record44* last, void* src) {
    for (; first != last; first = first + 1) {
        first->CopyAssign(src);
    }
}
