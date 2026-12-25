// STATUS: MATCH
// DOES: [Rendering] Writes an entry of a vertex format to a stream: two 16-bit values and four bytes.
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Record {
    short x, y;
    unsigned char flags, a, b, c;
};

// FUNCTION: 00530d60
Stream& Serializer_ReadFourFields(Stream& stream, Record& r) {
    stream.transfer(&r.x, 2).transfer(&r.y, 2);
    stream.transfer(&r.flags, 1);
    stream.transfer(&r.a, 1).transfer(&r.b, 1).transfer(&r.c, 1);
    return stream;
}
