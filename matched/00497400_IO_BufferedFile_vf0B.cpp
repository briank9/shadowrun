// STATUS: MATCH
// DOES: [Files] Reads one byte from a buffered file.
// NAME: IO::BufferedFile::ReadByte
struct BufferedFile {
    virtual void v0();
    virtual void v1();
    virtual unsigned available();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void read(void*, unsigned);
    int pad[2];
    unsigned start, position;
    int pad2[7];
    unsigned offset, reserved;
    char* buffer;
    unsigned length;
    bool vf0B(char*);
};

// FUNCTION: 00497400
bool BufferedFile::vf0B(char* out) {
    unsigned pos = position - start;
    if (offset <= pos && offset + length >= pos + 1) {
        *out = buffer[pos - offset];
        ++position;
        return true;
    }
    if (available() > 0) {
        read(out, 1);
        return true;
    }
    return false;
}
