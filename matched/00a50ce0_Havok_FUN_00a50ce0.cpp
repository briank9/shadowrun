// STATUS: 54.1% word add -1 is emitted as add 0xffff (ours) vs add -1 (original)
struct Nd7 {
    virtual void Del(int flag);
    unsigned short w4;
    unsigned short w6;
};
struct Hold7 {
    char pad[8];
    Nd7* cur;
    void Set(Nd7* n);
};

// FUNCTION: 00a50ce0
void Hold7::Set(Nd7* n)
{
    if (n->w4 != 0) n->w6 = n->w6 + 1;
    Nd7* c = cur;
    if (c->w4 != 0) {
        c->w6 -= 1;
        if (c->w6 == 0) c->Del(1);
    }
    cur = n;
}
