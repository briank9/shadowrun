// STATUS: MATCH (automatch: twin of 008a6060)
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
