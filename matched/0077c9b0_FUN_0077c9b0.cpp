// STATUS: MATCH
struct E96 { char pad_0[0x40]; float f40; char pad_44[0x1c]; };
struct Obj { char pad_0[0x164]; E96* tbl; float FUN_0077c9b0(int i); };

// FUNCTION: 0077c9b0
float Obj::FUN_0077c9b0(int i)
{
    return tbl[i].f40;
}
