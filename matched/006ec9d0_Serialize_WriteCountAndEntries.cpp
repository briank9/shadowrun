// STATUS: MATCH
// DOES: [Core] Writes a list of 12-byte entries, such as the points of a curve, to a stream.
// NAME: Array12_Write_006ec9d0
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
struct Record { int a, b, c; };
struct Array {
    Record* data;
    int count;
};

// FUNCTION: 006ec9d0
Archive& WriteCountAndEntries(Archive& ar, Array& v) {
    int n = v.count;
    ar.Transfer(&n, sizeof n);
    ar.Reserve(v.count * sizeof(Record));
    for (int i = 0; i < n; ++i) ar.Transfer(&v.data[i], sizeof(Record));
    return ar;
}
