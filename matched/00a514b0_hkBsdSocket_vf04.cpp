// STATUS: pending
// DOES: [Network] Receives bytes from a network connection; it is closed after an error, unless there is only nothing to receive yet.
// NAME: hkBsdSocket_read
// FUNCTION: 00a514b0
extern "C" int __stdcall sockRecv(int s, void* buf, int len, int flags);
extern "C" int __stdcall getSockErr();
struct hkBsdSocket {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3();
    char pad04[0x1c];
    int m_20;
    int vf04(void* buf, int len);
};
int hkBsdSocket::vf04(void* buf, int len) {
    if (m_20 != -1) {
        int n = sockRecv(m_20, buf, len, 0);
        if (n > 0 && n != -1) {
            return n;
        }
        if (getSockErr() != 0x2733) {
            v3();
        }
    }
    return 0;
}
