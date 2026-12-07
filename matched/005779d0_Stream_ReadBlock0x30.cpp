// STATUS: MATCH
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void ReadBlock(void* buf, int n);
};
struct BlockStream {
    char pad_0[0x40];
    void WriteSizeWord(Stream* s, int b);
    void Stream_ReadBlock0x30(Stream* s, int b);
};
// FUNCTION: 005779d0
void BlockStream::Stream_ReadBlock0x30(Stream* s, int b) {
    WriteSizeWord(s, b);
    s->ReadBlock((char*)this + 0x40, 0x30);
}
