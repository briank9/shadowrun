// STATUS: pending
// FUNCTION: 00a518f0
extern "C" int __stdcall mySocket(int af, int type, int proto);
struct Base {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    char pad04[0x1c];
    Base();
};
struct hkBsdSocket : Base {
    virtual void v3();
    int m_20;
    hkBsdSocket(int sock);
};
hkBsdSocket::hkBsdSocket(int sock) : Base() {
    m_20 = sock;
    if (sock == -1) {
        this->v3();
        m_20 = mySocket(2, 1, 0);
    }
}
