// STATUS: MATCH
struct Ent56_81cc40 { int v[14]; };
struct Tb_81cc40 {
    char pad_0[4];
    Ent56_81cc40* base;
    Ent56_81cc40* FUN_0081cc40(int i);
};

// FUNCTION: 0081cc40
Ent56_81cc40* Tb_81cc40::FUN_0081cc40(int i)
{
    return base + i;
}
