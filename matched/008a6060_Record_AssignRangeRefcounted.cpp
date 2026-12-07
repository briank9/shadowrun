// STATUS: MATCH
struct Record {
    char pad_0[0x34];
    void AssignWithRefcountedStr(int v);
};

// FUNCTION: 008a6060
void Record_AssignRangeRefcounted(Record* first, Record* last, int v) {
    for (Record* p = first; p != last; p++) {
        p->AssignWithRefcountedStr(v);
    }
}
