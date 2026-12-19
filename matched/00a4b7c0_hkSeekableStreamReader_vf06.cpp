// STATUS: MATCH
// FUNCTION: 00a4b7c0
struct hkSeekableStreamReader {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual int va();
    int m_04;
    int m_08;
    int vf06(int);
};
int hkSeekableStreamReader::vf06(int) {
    int r = va();
    m_08 = r;
    return r == -1;
}
