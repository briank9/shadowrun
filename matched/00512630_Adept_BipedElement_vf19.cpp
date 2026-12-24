// STATUS: MATCH
// DOES: [Rendering] Returns the size and place of a character model for a view.
// NAME: Adept::BipedElement::GetBounds
// FUNCTION: 00512630
struct BipedElement;
struct Holder {
    char pad_0[4];
    BipedElement* next;
};
struct BipedElement {
    char pad_0[0x40];
    float f40;
    char pad_44[0x1d2 - 0x44];
    unsigned char b1d2;
    char pad_1d3[0x1d4 - 0x1d3];
    Holder* h1d4;
    int count_1d8;
    float* vf19(int p);
};
float* BipedElement::vf19(int p)
{
    int m = 1;
    if (count_1d8 > 1) {
        m <<= p;
        if ((b1d2 & m) != 0) {
            BipedElement* o = h1d4->next;
            if ((o->b1d2 & m) == 0) return &o->f40;
        }
    }
    return &f40;
}
