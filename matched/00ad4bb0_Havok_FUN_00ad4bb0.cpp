// STATUS: MATCH
struct Ent { int d[12]; };
struct S {
    Ent* base;
    unsigned short n;
    Ent* Havok_FUN_00ad4bb0();
};

// FUNCTION: 00ad4bb0
Ent* S::Havok_FUN_00ad4bb0()
{
    return base + n;
}
