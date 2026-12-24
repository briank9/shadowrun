// STATUS: MATCH
// NAME: hkSubStreamWriter::seek
// DOES: [Data] Moves the position of the parent stream; an offset from the start is counted from the place where this sub stream begins.
// FLAGS: /O2 /Gy
struct hkStreamWriter {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int seek(int offset, int whence);       // +0x18
};
struct hkSubStreamWriter {
    char pad_0[8];
    hkStreamWriter* m_child;                           // +0x08
    int m_start;                                       // +0x0c
    int seek(int offset, int whence);
};
// FUNCTION: 00b4bd90
int hkSubStreamWriter::seek(int offset, int whence)
{
    return m_child->seek(whence == 0 ? m_start + offset : offset, whence);
}
