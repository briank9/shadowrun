// STATUS: MATCH
// DOES: [Files] Writes a list of 4-byte values to a stream: first the count, then every value.
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void reserve(int);
    virtual void f5();
    virtual void f6();
    virtual void transfer(void*, int);
};
struct IntVector {
    unsigned* values;
    int count;
};
extern Stream& Stream_WriteU32(Stream&, const unsigned&);

// FUNCTION: 00591280
Stream& Archive_WriteIntVector(Stream& stream, const IntVector& items) {
    int count = items.count;
    stream.transfer(&count, sizeof(count));
    stream.reserve(items.count * 4);
    for (int i = 0; i < count; ++i)
        Stream_WriteU32(stream, items.values[i]);
    return stream;
}
