// STATUS: MATCH
// DOES: [Core] If the first argument is not zero, stores the low byte of the second argument at +0x198 of the first argument.
struct Obj198 {
    char pad_0[0x198];
    unsigned char flag;
};

// FUNCTION: 00bb3e50
void __stdcall FUN_00bb3e50(Obj198* p, unsigned char c) {
    if (p) p->flag = c;
}
