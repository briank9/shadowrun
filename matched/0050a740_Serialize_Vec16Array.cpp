// STATUS: MATCH
// DOES: [Files] Writes a list of vectors of four floats to a stream: first the count, then every vector.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void reserve(unsigned bytes);
    virtual void v5(); virtual void v6();
    virtual Stream& write(const void* data, unsigned bytes);
};
struct Vec16 { float values[4]; };
struct Array {
    Vec16* data;
    int size;
};

// FUNCTION: 0050a740
Stream& Serialize_Vec16Array(Stream& stream, const Array& array) {
    int count = array.size;
    stream.write(&count, sizeof(count));
    stream.reserve(array.size * sizeof(Vec16));
    for (int i = 0; i < count; ++i)
        stream.write(&array.data[i], sizeof(Vec16));
    return stream;
}
