// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] If bit 15 (value 8000) of the 16-bit value at +0x06 of the third argument is not set, calls virtual function 02 of the object with 5 arguments.
struct Hdr190vc {
    int d0;
    unsigned short w4;
    unsigned short w6;
};
struct Iface190c {
    virtual void f0();
    virtual void f1();
    virtual void Call(int a, int b, int c, unsigned m, unsigned n);
    void Do(int a1, int a2, Hdr190vc* h);
};

// FUNCTION: 00ac33f0
void Iface190c::Do(int a1, int a2, Hdr190vc* h) {
    unsigned f = h->w6;
    if (!(f & 0x8000)) {
        unsigned n = (f & 0x3fff) * 4;
        unsigned m = h->w4 * 4;
        Call(a1, a2, h->d0, m, n);
    }
}
