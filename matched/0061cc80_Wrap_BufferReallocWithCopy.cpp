// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Files] Keeps a closing zero behind the bytes that a Havok writer has put into memory.
// NAME: hkArrayStreamWriter::Terminate
struct BufHdr {
    int off;
    int len;
    unsigned cap;
};

void __cdecl Buffer_ReallocWithCopy(BufHdr* b, int n, int keep);

struct BufWrap {
    char pad_0[8];
    BufHdr* buf;
    void Go();
};

// FUNCTION: 0061cc80
void BufWrap::Go() {
    BufHdr* b = buf;
    int need = b->len + 1;
    unsigned cap = b->cap & 0x3fffffff;
    if ((int)cap < need) {
        int dbl = cap * 2;
        if (need < dbl) need = dbl;
        Buffer_ReallocWithCopy(b, need, 1);
    }
    BufHdr* b2 = buf;
    *(char*)(b2->len + b2->off) = 0;
}
