// STATUS: MATCH
// NAME: gaia::AIMap::Cell::Differs
// DOES: [AI] Returns whether two places of cells differ in one of the five numbers.
// FUNCTION: 005e6d90
struct Key4 {
    int f0, f1, f2, f3, f4;
    int Cmp(Key4* o);
};
int Key4::Cmp(Key4* o)
{
    if (f4 == o->f4 && f3 == o->f3 && f2 == o->f2 && f1 == o->f1 && f0 == o->f0) return 0;
    return 1;
}
