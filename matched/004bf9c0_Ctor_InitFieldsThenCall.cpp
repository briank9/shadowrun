// STATUS: 59.0% original loads the constant 2 (ecx) after the four zero stores; ours hoists it to the top (read-back and split variants tried)
struct Rig {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    char pad18[8];
    int f20;
    int f24;
    void FindAppropriate(unsigned a, unsigned b, unsigned c);
    Rig* Init(unsigned a, unsigned b, unsigned c);
};

// FUNCTION: 004bf9c0
Rig* Rig::Init(unsigned a, unsigned b, unsigned c)
{
    f0 = 0;
    f4 = 0;
    f8 = 0;
    fc = 0;
    f14 = 2;
    f10 = 0;
    f20 = 0;
    f24 = 2;
    FindAppropriate(a, b, c);
    return this;
}
