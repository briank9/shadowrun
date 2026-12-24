// STATUS: MATCH
// DOES: [Combat] Sets which objects an effect area ignores, from the number of its owner.
// NAME: sr::Phenomena::SetCollisionFilter
struct Target { char pad_0[0x2c]; unsigned v2c; char pad_1[0x40]; unsigned v70; };
struct Rec { char pad_0[4]; unsigned short id; };
struct Inner {
    int pad_0[0x15];
    Target* Get();
};
struct Obj {
    char pad_0[0x1c];
    Inner in;
    Target* p70;
    unsigned f74;
    void SetIdDerivedField(Rec* r);
};

// FUNCTION: 00883810
void Obj::SetIdDerivedField(Rec* r)
{
    if (p70 != 0) {
        Target* t = in.Get();
        unsigned v = ((unsigned)r->id << 16) | t->v70;
        f74 = v;
        p70->v2c = v;
    }
}
