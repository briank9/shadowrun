// STATUS: MATCH
// DOES: [Audio] Stores the byte at +0x04 of the argument at +0x04 of the object, stores the 16-bit value at +0x06 of the argument at +0x06 and returns the object.
// NAME: Wwise_Obj_Init_009ac330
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
