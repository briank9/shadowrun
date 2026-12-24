// STATUS: MATCH
// DOES: [Data] Reads a single bit from a stream.
// NAME: IO::Stream::ReadBit
struct BitStream {
    virtual void v0(); virtual void v1();
    virtual int available();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void transfer(void*, int);
    unsigned position;
    unsigned char buffer;
    BitStream& readBit(unsigned char&);
};

// FUNCTION: 0048f860
BitStream& BitStream::readBit(unsigned char& value) {
    if (position == -20u) {
        transfer(&buffer, 1);
        position = 0;
    }
    value = (buffer >> position) & 1;
    if (++position > 7) {
        if (available()) {
            transfer(&buffer, 1);
            position = 0;
        } else
            position = -20u;
    }
    return *this;
}
