// STATUS: MATCH (from scratch: thiscall getter, field at +4 scaled by 4)
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_004faa50();
};

// FUNCTION: 004faa50
int S::FUN_004faa50()
{
    return f_4 * 4;
}
