// STATUS: MATCH
// DOES: [Rendering] Reads the value of an annotation of an effect part by name; returns false when there is none or it cannot be read.
struct Record {
    char pad[0x1c];
    unsigned count;
};
struct Lookup {
    Record* Find(int a, int b);
    bool IsReady(Record** result, int mode);
};

// FUNCTION: 0057fd60
bool Unk_CheckFieldAndLookup(Lookup* lookup, Record* record, int a, int b, int mode) {
    if (record->count > 0) {
        Record* result = lookup->Find(a, b);
        return result && lookup->IsReady(&result, mode);
    }
    return false;
}
