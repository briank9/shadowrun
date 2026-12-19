// STATUS: 92.6% (edx vs eax on jmp)
// FUNCTION: 00a4f810
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual int v9();
};
struct hkBufferedStreamReader {
    int pad0;
    int pad4;
    Inner* m_08;
    int pad0c;
    int m_10;
    int m_14;
    int pad18;
    int m_1c;
    int m_20;
    int vf09();
};
int hkBufferedStreamReader::vf09() {
    m_1c = -1;
    m_20 = -1;
    m_10 = 0;
    m_14 = 0;
    return m_08->v9();
}
