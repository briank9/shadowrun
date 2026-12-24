// STATUS: MATCH
// DOES: [Animation] Creates the player of an animation and connects it with a skeleton.
// NAME: AnimPlayer::AnimPlayer_004bf9c0
// the two constant-2 stores are written as reference-form stores ({ int& q = f; q = 2; }) so cl keeps source order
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
    { int& q = f14; q = 2; }
    f10 = 0;
    f20 = 0;
    { int& q2 = f24; q2 = 2; }
    FindAppropriate(a, b, c);
    return this;
}
