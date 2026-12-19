// STATUS: PARTIAL
struct Stream_a4f1d0 {
    virtual void p0(); virtual void p1();
    virtual bool* vf02(bool* out);
};
struct hkBufferedStreamWriter {
    int pad0; int pad4;
    Stream_a4f1d0* m_8;
    int padC;
    int m_10;
    int m_14;
    bool* vf02(bool* out);
};

// FUNCTION: 00a4f1d0
bool* hkBufferedStreamWriter::vf02(bool* out)
{
    if (m_8) {
        bool tmp;
        *out = *m_8->vf02(&tmp);
        return out;
    }
    *out = (m_10 != m_14);
    return out;
}
