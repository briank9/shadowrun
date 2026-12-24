// STATUS: MATCH
// DOES: [Magic] Handles that a strangle crystal was lost.
// NAME: sr::Strangle::OnObjectLost
struct Obj {
    char pad_0[0x10d];
    char flag_10d;
    void ReleaseMatchingEntry(int p, unsigned h);
};
extern Obj* g_01279074;
struct Sub38 {
    unsigned ResolvePtr();
};
struct Gust {
    char pad_0[0x38];
    void vf2C(int p);
};
struct Strangle : Gust {
    Sub38 sub_38;
    void vf2C(int p2);
    void RemoveByOwner(int p, int flag);
};
// FUNCTION: 0086b7a0
void Strangle::vf2C(int p2) {
    Gust::vf2C(p2);
    Obj* o = g_01279074;
    if (o->flag_10d != 0) {
        unsigned h = sub_38.ResolvePtr();
        o->ReleaseMatchingEntry(p2, h);
    }
    RemoveByOwner(p2, 1);
}
