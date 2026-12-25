// STATUS: MATCH (automatch: twin of 00446820)
// DOES: [Containers] Fills a range of 44-byte entries with one value, with a function for each entry (copies a 44-byte record with two shared texts into another one).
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
