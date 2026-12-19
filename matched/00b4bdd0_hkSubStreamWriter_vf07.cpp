// STATUS: MATCH
struct StreamWriter {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual int tell();
};
struct hkSubStreamWriter {
    char pad[8];
    StreamWriter* m_child;
    int m_start;
    int vf07();
};

// FUNCTION: 00b4bdd0
int hkSubStreamWriter::vf07()
{
    return m_child->tell() - m_start;
}
