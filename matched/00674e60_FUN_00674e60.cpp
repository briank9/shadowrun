// STATUS: MATCH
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
