// STATUS: MATCH
// DOES: [Data] Writes an array of 32-byte records to a file.
// NAME: Array32_Write_0079aa10
struct Archive {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void Reserve(int) = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void Transfer(void*, unsigned) = 0;
};
struct Record { char data[32]; };
struct Array {
    Record* data;
    int count;
};
void Serialize(Archive&, Record&);

// FUNCTION: 0079aa10
Archive& WriteEntryArray(Archive& ar, Array& v) {
    int n = v.count;
    ar.Transfer(&n, sizeof n);
    ar.Reserve(v.count * sizeof(Record));
    for (int i = 0; i < n; ++i) Serialize(ar, v.data[i]);
    return ar;
}
