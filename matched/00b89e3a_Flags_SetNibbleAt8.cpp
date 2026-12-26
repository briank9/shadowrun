// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the four bits of the property "ColorWriteFlags" in the marks of an element.
// NAME: XuiElement_SetColorWriteBits
struct Flags {
    char pad_0[0xec];
    unsigned f_ec;
    void SetNibbleAt8(int v);
};

// FUNCTION: 00b89e3a
void Flags::SetNibbleAt8(int v) {
    unsigned* p = &f_ec;
    unsigned* q = &f_ec;
    unsigned t = v << 8;
    t ^= *p;
    t &= 0xf00;
    *q ^= t;
}
