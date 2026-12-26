// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Counts up the value at +0x04 of the argument and returns 0.
// NAME: Value_Advance_00bb231a
struct RefObj4 {
    char pad_0[0x4];
    int refcount;
};

// FUNCTION: 00bb231a
int __stdcall FUN_00bb231a(RefObj4* self)
{
    ++self->refcount;
    return 0;
}
