// STATUS: MATCH
// DOES: [Physics] Takes the sizes of a constraint away from a sum and from the sums of its island.
// NAME: hkConstraintInfo_RemoveAndUpdateIsland_00ad07f0
struct Sub { char pad[0x14]; unsigned short s14, s16, s18; };
struct Ctx { char pad[0x28]; Sub* sub; };
struct Delta { int p0; int a; int b; int c; };
struct Pos {
    char pad[0xc];
    int X, Y, Z;
    void Apply(Ctx* c, const Delta* d);
};
// FUNCTION: 00ad07f0
void Pos::Apply(Ctx* c, const Delta* d) {
    if (c->sub == 0) return;
    X -= d->a;
    Y -= d->b;
    Z -= d->c;
    Sub* s = c->sub;
    int t18 = s->s18 - d->c;
    int t14 = s->s14 - d->a;
    s->s16 -= (unsigned short)d->b;
    s->s14 = t14;
    s->s18 = t18;
}
