// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Data] Writes a list of 8-byte values.
// NAME: Archive_WriteArray8_00740620
struct Item8 { int a, b; };
struct Arr8 { Item8* data; int count; };
struct Stream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void reserve(int bytes);
    virtual void vf05();
    virtual void vf06();
    virtual void write(const void* p, int n);
};
void Archive_WriteDwordPair(Stream* s, const Item8* p);

// FUNCTION: 00740620
Stream* Stream_WriteArray8(Stream* s, Arr8* a) {
    int count = a->count;
    s->write(&count, 4);
    s->reserve(a->count * 8);
    for (int i = 0; i < count; ++i) {
        Archive_WriteDwordPair(s, &a->data[i]);
    }
    return s;
}
