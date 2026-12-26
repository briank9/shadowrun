// STATUS: MATCH
// DOES: [Rendering] Calls 004010af on the value at +0x164 of the first argument with the second argument and returns its result.
// NAME: Call_004010af
// FUNCTION: 00bd3160
struct FUN_00bd3160_Inner {
    int M(int n);
};
struct FUN_00bd3160_Obj {
    char pad_0[0x164];
    FUN_00bd3160_Inner* f_164;
};

int FUN_00bd3160(FUN_00bd3160_Obj* o, int n)
{
    return o->f_164->M(n);
}
