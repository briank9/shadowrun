// STATUS: MATCH
// DOES: [AI] Returns whether the four numbers at offsets 4 to 0x10 are all less than those of the given place of a cell.
// Thiscall, one pointer arg: returns 1 only if all four ints of this (+4..+0x10) are less than the other's.
struct Box6dd0 {
    int pad_0;
    int a;      // +4
    int b;      // +8
    int c;      // +0xc
    int d;      // +0x10
    int AllLess(const Box6dd0* o);
};
// FUNCTION: 005e6dd0 ?AllLess@Box6dd0@@QAEHPBU1@@Z
int Box6dd0::AllLess(const Box6dd0* o)
{
    if (a < o->a && b < o->b && c < o->c && d < o->d)
        return 1;
    return 0;
}
