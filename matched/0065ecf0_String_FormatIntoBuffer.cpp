// STATUS: MATCH
// DOES: [Network] Reads a text with its length from a message.
// NAME: Netlib::Bitstream::ReadString
struct String {
    unsigned size;
    char* data;
    void Resize(unsigned);
};
struct Stream {
    void Length(unsigned&);
    void Read(char*);
    void FormatIntoBuffer(String&);
};

// FUNCTION: 0065ecf0
void Stream::FormatIntoBuffer(String& out) {
    unsigned length = 0x80000000;
    Length(length);
    out.Resize(length);
    char* p = out.data;
    unsigned count = length;
    while (count) {
        --count;
        Read(p);
        ++p;
    }
    out.data[length] = 0;
}
