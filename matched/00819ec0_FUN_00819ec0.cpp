// STATUS: MATCH
struct Ent28_819ec0 { int v[7]; };
struct Tb_819ec0 {
    char pad_0[4];
    Ent28_819ec0* base;
    Ent28_819ec0* FUN_00819ec0(int i);
};

// FUNCTION: 00819ec0
Ent28_819ec0* Tb_819ec0::FUN_00819ec0(int i)
{
    return base + i;
}
