// STATUS: MATCH
// DOES: [Files] Writes a list of bytes to a stream: first the count, then every byte.
struct Archive {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void Reserve(int) = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void Write(const void*, unsigned) = 0;
};
struct Bytes {
    unsigned char* data;
    int count;
};

// FUNCTION: 00548870
Archive& operator<<(Archive& ar, const Bytes& v) {
    int n = v.count;
    ar.Write(&n, sizeof n);
    ar.Reserve(v.count);
    for (int i = 0; i < n; ++i) ar.Write(v.data + i, 1);
    return ar;
}
