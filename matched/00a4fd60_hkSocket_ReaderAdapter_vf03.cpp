// STATUS: MATCH
// DOES: [Network] Reads from a network connection until the wanted number of bytes is there or nothing more comes.
// NAME: hkSocket_ReaderAdapter_read
struct Socket {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int read(void* buf, int n);
};
struct ReaderAdapter {
    int m0, m4;
    Socket* m_socket;
    int read(char* buf, int n);
};
// FUNCTION: 00a4fd60
int ReaderAdapter::read(char* buf, int nbytes) {
    int total = 0;
    while (total < nbytes) {
        int r = m_socket->read(buf + total, nbytes - total);
        total += r;
        if (r == 0) return total;
    }
    return nbytes;
}
