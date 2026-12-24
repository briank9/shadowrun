// STATUS: MATCH
// DOES: [Memory] Packs the properties of a memory request, such as its kind and alignment, into one number.
// NAME: AllocAttributes_Pack
struct Desc {
    unsigned a : 13;
    unsigned b9 : 1;
    unsigned b7 : 1;
    unsigned b2 : 1;
    unsigned c : 8;
    unsigned f6 : 4;
    unsigned f4 : 2;
    unsigned b8 : 1;
    unsigned b5 : 1;
    Desc* Encode(unsigned p1, bool p2, unsigned char p3, unsigned p4, unsigned p5, int p6, bool p7, bool p8, bool p9);
};

// FUNCTION: 00401dd0
Desc* Desc::Encode(unsigned p1, bool p2, unsigned char p3, unsigned p4, unsigned p5, int p6, bool p7, bool p8, bool p9)
{
    a = p1;
    b2 = p2;
    b7 = p7;
    b9 = p9;
    c = p3;
    f4 = p4;
    b8 = p8;
    b5 = p5;
    f6 = p6;
    if (p6 != 0 && (b5 == 1 || p6 >= 3))
        f6++;
    return this;
}
