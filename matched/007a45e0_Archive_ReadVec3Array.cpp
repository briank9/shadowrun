// FUNCTION: 0x007a45e0
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Data] Writes an array of 12-byte points to a file.
// NAME: Array12_Write_007a45e0
struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void reserve(int bytes);
    virtual void v5();
    virtual void v6();
    virtual void write(const void* data, int size);
};

struct Elem12 { char m_pad[12]; };

struct Vec12 {
    Elem12* m_data;
    int m_size;
};

Stream* Archive_ReadVec3Array(Stream* s, const Vec12* v) {
    int count = v->m_size;
    s->write(&count, sizeof(count));
    s->reserve(v->m_size * sizeof(Elem12));
    for (int i = 0; i < count; ++i) {
        s->write(&v->m_data[i], sizeof(Elem12));
    }
    return s;
}
