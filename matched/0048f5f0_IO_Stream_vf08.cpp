// STATUS: MATCH
// DOES: [Files] Reads values of the given size from a stream and turns the order of the bytes in each of them around.
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5();
    virtual Stream& read(void*, unsigned);
    Stream& vf08(void*, unsigned, unsigned);
};

// FUNCTION: 0048f5f0
Stream& Stream::vf08(void* data, unsigned length, unsigned stride)
{
    unsigned char temp[16];
    unsigned char* dest = (unsigned char*)data;
    unsigned count = length / stride;
    for (unsigned i = 0; i < count; ++i) {
        read(temp, stride);
        for (unsigned j = 0; j < stride; ++j)
            dest[j] = temp[stride - 1 - j];
        dest += stride;
    }
    return *this;
}
