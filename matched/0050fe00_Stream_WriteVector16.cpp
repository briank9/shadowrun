// FUNCTION: 0x0050fe00
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Writes an array of 16-byte entries to a file.
// NAME: Array16_Save_0050fe00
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

struct Elem16 { char m_pad[16]; };

struct Vec16 {
    Elem16* m_data;
    int m_size;
};

Stream* Stream_WriteVector16(Stream* s, const Vec16* v) {
    int count = v->m_size;
    s->write(&count, sizeof(count));
    s->reserve(v->m_size * sizeof(Elem16));
    for (int i = 0; i < count; ++i) {
        s->write(&v->m_data[i], sizeof(Elem16));
    }
    return s;
}
