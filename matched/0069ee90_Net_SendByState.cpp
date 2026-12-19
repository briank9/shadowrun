// STATUS: MATCH
// FUNCTION: 0069ee90
struct Net {
    int pad0;
    int m_04;
    void fnA(int b, int c);
    void fnB(int b, int c);
    void SendByState(int a, int b, int c);
};
void Net::SendByState(int, int b, int c) {
    if (m_04 == 2) {
        fnA(b, c);
    } else {
        fnB(b, c);
    }
}
