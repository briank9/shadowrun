// STATUS: MATCH
// DOES: [Network] Tells whether a packet has no further message piece, or no room for one.
// NAME: Netlib::FragmentSerializer::IsAtEnd
struct Stream {
    int pad0;
    int mode;
    char pad1[0x14 - 8];
    int a;
    int b;
    void Init(unsigned* p);
};

struct Buf {
    Stream* s;
    bool HasRoom(unsigned n); unsigned Classify(unsigned v);
};
// FUNCTION: 00670a70
bool Buf::HasRoom(unsigned n) {
    Stream* st = s;
    if (st->mode == 2) {
        unsigned& v = (unsigned&)n; v = 0x80000000;
        st->Init(&v);
        if (v != 0) return false; return true;
    }
    
    if ((unsigned)(st->b - st->a) < Classify(n)) return true; return false;
}










