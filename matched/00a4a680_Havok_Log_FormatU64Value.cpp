// STATUS: MATCH (from twin 00a4a620)
// FLAGS: /O2 /Gy /GS-
// DOES: [Core] Writes a 64-bit whole number without sign as text to an output stream.
// NAME: hkOstream_WriteUint64
extern const char format[];
extern int formatMessage(char*, unsigned, const char*, ...);
extern int length(const char*);
struct Writer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int write(const char*, int);
};
struct Stream {
    int data[2];
    Writer* writer;
    Stream& operator<<(__int64);
};

// FUNCTION: 00a4a680
Stream& Stream::operator<<(__int64 value) {
    char buffer[0x2728];
    formatMessage(buffer, sizeof(buffer), format, value);
    Writer* output = writer;
    output->write(buffer, length(buffer));
    return *this;
}
