// STATUS: MATCH
// DOES: [Files] Writes an array of records of 72 bytes to a stream: first the count, then every record.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void reserve(unsigned bytes);
    virtual void v5(); virtual void v6();
    virtual Stream& write(const void* data, unsigned bytes);
};
struct Record { int fields[18]; };
extern Stream& serialize(Stream&, const Record&);
struct Array {
    Record* data;
    int size;
};

// FUNCTION: 007a4710
Stream& Vec_CopyRecords0x48(Stream& stream, const Array& array) {
    int count = array.size;
    stream.write(&count, sizeof(count));
    stream.reserve(array.size * sizeof(Record));
    for (int i = 0; i < count; ++i)
        serialize(stream, array.data[i]);
    return stream;
}
