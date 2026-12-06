// STATUS: MATCH
// FLAGS: /O1 /Gy
struct RecHdr {
    char pad_0[0x12];
    unsigned short word12;  // +0x12
};

struct Record {
    int offset;     // +0x0
    RecHdr* hdr;    // +0x4
    Record* Record_SetOffsetFromHeader(int base, RecHdr* h);
};

// FUNCTION: 00bd9060
Record* Record::Record_SetOffsetFromHeader(int base, RecHdr* h) {
    unsigned o = h->word12;
    o += base;
    hdr = h;
    offset = o;
    return this;
}
