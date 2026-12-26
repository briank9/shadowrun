// STATUS: MATCH
// DOES: [Physics] Tells whether two entries of the search structure lie apart, compared by their places.
// NAME: hkBpNode_disjointAllAxes
struct Unl6894_B16 {
    unsigned short a0;
    unsigned short p2;
    unsigned short a4;
    unsigned short p6;
    unsigned short a8;
    unsigned short aa;
    int Test(const Unl6894_B16* b) const;
};

// FUNCTION: 00b25510
int Unl6894_B16::Test(const Unl6894_B16* b) const {
    unsigned int r = (unsigned short)(aa - b->a8);
    unsigned int s1 = (unsigned short)(b->aa - a8);
    r |= s1;
    unsigned int s2 = (unsigned short)(a4 - b->a0);
    unsigned int s3 = (unsigned short)(b->a4 - a0);
    r |= s2;
    r |= s3;
    return r & 0x8000;
}
