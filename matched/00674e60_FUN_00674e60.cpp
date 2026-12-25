// STATUS: MATCH
// DOES: [Input] Counts the devices that have the bit 1 at offset 0x1c (called by DirectInput for each one); always returns 1.
// stdcall: if (o->flags & 1) ++*cnt; return 1
struct FlagObj {
    char pad_0[0x1c];
    unsigned char flags;
};

// FUNCTION: 00674e60
int __stdcall FUN_00674e60(FlagObj* o, int* cnt) {
    if (o->flags & 1) ++*cnt;
    return 1;
}
