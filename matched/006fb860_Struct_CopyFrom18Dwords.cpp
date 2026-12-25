// STATUS: MATCH
// DOES: [Data] Copies 72 bytes from the given record to the object; used by Array72_Resize and Array72_Read.
struct Record {
    int a[8], b[8], c, d;
    void CopyFrom(const Record&);
};

// FUNCTION: 006fb860
void Record::CopyFrom(const Record& src) {
    for (int i = 0; i < 8; ++i) {
        a[i] = src.a[i];
        b[i] = src.b[i];
    }
    c = src.c;
    d = src.d;
}
