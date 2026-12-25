// STATUS: MATCH
// DOES: [Network] Reads the next 32 bits of a message without moving on; sets the error mark if there are too few bits left.
struct Reader {
    int reserved[2];
    unsigned char* bytes;
    int pad[2];
    unsigned position, end;
    char flags[0x15];
    unsigned char error;
    void Read(unsigned* result);
};
// FUNCTION: 0065d8d0
void Reader::Read(unsigned* result) {
    error |= end - position < 32;
    if (!error) {
        const unsigned* words = (const unsigned*)(bytes + (position >> 3));
        unsigned __int64 bits = ((unsigned __int64)words[1] << 32) | words[0];
        *result = (unsigned)(bits >> (position & 7));
        position += 32;
    }
    if (!error) position -= 32;
}
