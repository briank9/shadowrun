// STATUS: MATCH
struct Hdr {
    char pad_0[4];
    unsigned char b4;
    char pad_5;
    unsigned short w6;
    Hdr* FUN_009ac330(const Hdr* s);
};

// FUNCTION: 009ac330
Hdr* Hdr::FUN_009ac330(const Hdr* s)
{
    b4 = s->b4;
    w6 = s->w6;
    return this;
}
