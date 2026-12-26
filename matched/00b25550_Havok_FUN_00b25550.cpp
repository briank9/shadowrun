// STATUS: MATCH (from scratch: thiscall, OR of four 16-bit differences, mask 0x8000)
// DOES: [Physics] Tells whether two entries of the search structure lie apart along two axes.
// NAME: hkBpNode_disjointTwoAxes
struct Box16 {
    char pad_0[2];
    unsigned short h2;
    char pad_4[2];
    unsigned short h6;
    unsigned short h8;
    unsigned short ha;
    int Mask(const Box16* o);
};

// FUNCTION: 00b25550
int Box16::Mask(const Box16* o) {
    unsigned short d0 = this->ha - o->h8;
    unsigned short d1 = o->ha - this->h8;
    unsigned short d2 = this->h6 - o->h2;
    unsigned short d3 = o->h6 - this->h2;
    return (d0 | d1 | d2 | d3) & 0x8000;
}
