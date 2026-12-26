// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Core] Writes an address as text to an output stream.
// NAME: hkOstream_WritePointer
extern const char format[];
extern void formatMessage(char*, unsigned, const char*, ...);
extern unsigned length(const char*);
struct Sink {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void write(const char*, unsigned);
};
struct Log {
    int pad[2];
    Sink* sink;
    Log* append(const char*);
};

// FUNCTION: 00a4a310
Log* Log::append(const char* value) {
    char buffer[0x2728];
    formatMessage(buffer, sizeof(buffer), format, value);
    Sink* output = sink;
    output->write(buffer, length(buffer));
    return this;
}
