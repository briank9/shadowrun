// STATUS: MATCH
// DOES: [Network] Returns whether two hardware addresses are equal: the same 6 bytes, or both unset.
int __cdecl FUN_00636b90(const void* a, const void* b, unsigned n);
struct Obj {
    char pad_0[0x44];
    unsigned char f44;
    char pad_45[0xb];
    unsigned char blk_50[0x10];
    unsigned char FUN_0063c470(const Obj* o);
};

// FUNCTION: 0063c470
unsigned char Obj::FUN_0063c470(const Obj* o)
{
    if (f44 != 0) return o->f44;
    return FUN_00636b90(blk_50, o->blk_50, 6) == 0;
}
