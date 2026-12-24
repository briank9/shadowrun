// STATUS: MATCH
// DOES: [Core] Writes an array of 8-byte records to a file.
// NAME: Array8_Save_00577e90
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
struct Record { int a, b; };
struct Array {
    Record* data;
    int count;
};
void Serialize(Archive&, Record&);

// FUNCTION: 00577e90
Archive& ReadArrayOfFour(Archive& ar, Array& v) {
    int n = v.count;
    ar.Transfer(&n, sizeof n);
    ar.Reserve(v.count * sizeof(Record));
    for (int i = 0; i < n; ++i) Serialize(ar, v.data[i]);
    return ar;
}
