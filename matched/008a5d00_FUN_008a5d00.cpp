// STATUS: MATCH (automatch: twin of 008a6060)
// DOES: [Containers] Fills a range of 52-byte entries with one value, with a function for each entry (calls Record_AssignWithRefcountedStr).
struct Record {
    char pad_0[0x34];
    void AssignWithRefcountedStr(int v);
};

// FUNCTION: 008a5d00
void FUN_008a5d00(Record* first, Record* last, int v) {
    for (Record* p = first; p != last; p++) {
        p->AssignWithRefcountedStr(v);
    }
}
