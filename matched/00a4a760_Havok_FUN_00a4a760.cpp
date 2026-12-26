// STATUS: MATCH (signed short w6 emits add word -1)
// FLAGS: /O2 /Gy
// DOES: [Core] Keeps another object: counts one user more for it and one user less for the old one, which is destroyed when it was the last.
// FUNCTION: 00a4a760
// NAME: hkRefPtr_Assign_00a4a760

struct Nd7 {
    virtual void Del(int flag);
    unsigned short w4;
    short w6;
};
struct Hold7 {
    char pad[8];
    Nd7* cur;
    void Set(Nd7* n);
};

void Hold7::Set(Nd7* n)
{
    if (n->w4 != 0) n->w6 += 1;
    Nd7* c = cur;
    if (c->w4 != 0) {
        c->w6 -= 1;
        if (c->w6 == 0) c->Del(1);
    }
    cur = n;
}
