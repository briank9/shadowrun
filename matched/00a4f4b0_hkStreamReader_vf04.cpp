// STATUS: MATCH 100.0% (86/86b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00a4f4b0
// FLAGS: /O2 /Gy /GS-
// DOES: [Core] Skips a number of bytes by reading them in pieces of 512; returns how many there were.
// NAME: hkStreamReader_skip
struct hkStreamReader {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int read(void* buf, int n);
    int skip(int n);
};
int hkStreamReader::skip(int n) {
    char buf[512];
    int rem = n;
    while (rem != 0) {
        int chunk = rem > 512 ? 512 : rem;
        int got = read(buf, chunk);
        if (got == 0) break;
        rem -= got;
    }
    return n - rem;
}
