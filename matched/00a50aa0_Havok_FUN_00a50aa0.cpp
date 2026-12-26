// STATUS: MATCH (automatch: twin of 00a50a80)
// DOES: [Core] Writes one byte to the stream of an archive.
// NAME: hkOArchive_WriteRaw8_00a50aa0
struct StreamObj {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Write(void* buf, int n);
};

struct StreamHost {
    char pad_0[8];
    StreamObj* stream;
    void WriteByte(unsigned char b);
};

// FUNCTION: 00a50aa0
void StreamHost::WriteByte(unsigned char b)
{
    stream->Write(&b, 1);
}
