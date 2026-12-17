// STATUS: MATCH (from scratch: field-by-field copy from a 0x1c-byte source into *this, returns this)
// FUNCTION: 00b6c930
struct Rec {
    char pad_0[4];
    unsigned short w4;                                 // +4
    unsigned short w6;                                 // +6
    int d8, dc, d10, d14, d18;                         // +8 .. +0x18
    Rec& CopyFrom(const Rec& src);
};

Rec& Rec::CopyFrom(const Rec& src)
{
    w4 = src.w4;
    w6 = src.w6;
    d8 = src.d8;
    dc = src.dc;
    d10 = src.d10;
    d14 = src.d14;
    d18 = src.d18;
    return *this;
}
