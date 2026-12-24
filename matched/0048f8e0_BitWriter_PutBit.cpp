// STATUS: MATCH
// DOES: [Data] Writes a single bit to a stream.
// NAME: IO::Stream::WriteBit
struct BitWriter {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06();
    virtual void Write(const void* data, unsigned size);
    unsigned pos;
    unsigned char buffer;
    BitWriter& PutBit(const unsigned char& value);
};

// FUNCTION: 0048f8e0
BitWriter& BitWriter::PutBit(const unsigned char& value)
{
    unsigned bit = value != 0;
    if (pos == (unsigned)-20) {
        pos = 0;
        buffer = 0;
    }
    buffer |= (unsigned char)(bit << pos);
    if (++pos > 7) {
        Write(&buffer, 1);
        buffer = 0;
        pos = 0;
    }
    return *this;
}
