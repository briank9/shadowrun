// FUNCTION: 0x007e2d60
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Data] Writes a list of 12-byte records to the game data.
// NAME: Stream_WriteRecords12_007e2d60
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

Stream* Serialize_WriteRecords0xC(Stream* s, const Vec12* v) {
    int count = v->m_size;
    s->write(&count, sizeof(count));
    s->reserve(v->m_size * sizeof(Elem12));
    for (int i = 0; i < count; ++i) {
        s->write(&v->m_data[i], sizeof(Elem12));
    }
    return s;
}
