// STATUS: MATCH
// DOES: [Physics] Tells what a constraint atom that changes others needs: a mark (2) for some kinds, or 0x50 more bytes for others.
// NAME: hkConstraintAtom_AddModifierInfo
struct Obj {
    char pad_0[4];
    int x;
};
struct Key {
    unsigned short t;
    int Apply(Obj* o);
};
// FUNCTION: 00ad3670
int Key::Apply(Obj* o)
{
    int r = 0;
    switch (t) {
    case 0x17:
    case 0x19:
        r = 2; break;
    case 0x18:
    case 0x1a:
        o->x += 0x50; break;
    }
    return r;
}
