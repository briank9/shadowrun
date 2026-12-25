// STATUS: MATCH
// DOES: [Network] Returns whether two network identifiers with a 64-bit number (offset 0x48) are the same.
struct Pos {
    char pad_0[0x48];
    int x;
    int y;
    int EqualsAt48(Pos* o);
};

// FUNCTION: 0x004eaed0
int Pos::EqualsAt48(Pos* o)
{
    int* p = o ? &o->x : (int*)0;
    if (x == p[0] && y == p[1]) {
        return 1;
    }
    return 0;
}
