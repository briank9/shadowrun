// STATUS: MATCH
// DOES: [Files] Writes two groups of eight floats and two more floats to a stream.
struct Stream {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void Write(const void*, int);
};
struct Transform {
    float a[8], b[8], c, d;
};

// FUNCTION: 007a4040
Stream& SerializeTransform(Stream& s, const Transform& t) {
    for (int i = 0; i < 8; ++i) s.Write(&t.a[i], 4);
    for (int j = 0; j < 8; ++j) s.Write(&t.b[j], 4);
    s.Write(&t.c, 4);
    s.Write(&t.d, 4);
    return s;
}
