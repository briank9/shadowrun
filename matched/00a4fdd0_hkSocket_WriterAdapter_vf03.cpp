// STATUS: MATCH
// DOES: [Network] Writes to a network connection until all bytes are out or nothing more goes.
// NAME: hkSocket_WriterAdapter_write
struct Socket {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int write(const void* buf, int n);
};
struct WriterAdapter {
    int m0, m4;
    Socket* m_socket;
    int write(const char* buf, int n);
};
// FUNCTION: 00a4fdd0
int WriterAdapter::write(const char* buf, int nbytes) {
    int total = 0;
    while (total < nbytes) {
        int r = m_socket->write(buf + total, nbytes - total);
        total += r;
        if (r == 0) return total;
    }
    return nbytes;
}
