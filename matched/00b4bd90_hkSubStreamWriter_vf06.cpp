// STATUS: 10.7% 10.7% tail-call jmp edx vs original push esi / call eax
// FLAGS: /O2 /Oy- /Gy
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void seek(int offset, int whence);
};
struct hkSubStreamWriter {
    char pad[8];
    Stream* m_child;
    int m_startPos;
    void seek(int offset, int whence);
};
// FUNCTION: 00b4bd90
void hkSubStreamWriter::seek(int offset, int whence) {
    if (whence == 0) { m_child->seek(m_startPos + offset, 0); } else { m_child->seek(offset, whence); }
}
