// STATUS: MATCH
// DOES: [Network] Writes the second argument into a network message or reads it from one, depending on the mode at offset 4 of the message; the third argument is passed on too.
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
