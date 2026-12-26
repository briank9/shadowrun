// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Prepares the entry of an agent for cylinders: notes which of the shapes is a cylinder.
// NAME: hkPredGskCylinderAgent3_create
struct N3640 { char p[0xc]; int tag; };
struct Pair3640 { N3640** first; N3640** second; };
struct Out3640 { char p[4]; unsigned char flags; };
int Helper3640(Pair3640* x, Out3640* o);

// FUNCTION: 00af3640
int FUN_00af3640(Pair3640* x, Out3640* o) {
    o->flags = 0;
    if ((*x->first)->tag == 4) o->flags = 1;
    if ((*x->second)->tag == 4) o->flags |= 2;
    return Helper3640(x, o);
}
