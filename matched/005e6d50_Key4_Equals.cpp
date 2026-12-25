// STATUS: MATCH
// NAME: gaia::AIMap::Cell::Equals
// DOES: [AI] Returns whether two places of cells are equal in all five numbers.
// FUNCTION: 005e6d50
struct Key4 {
    int f0, f1, f2, f3, f4;
    int Equals(Key4* o);
};
int Key4::Equals(Key4* o)
{
    if (f4 == o->f4 && f3 == o->f3 && f2 == o->f2 && f1 == o->f1 && f0 == o->f0) return 1;
    return 0;
}
