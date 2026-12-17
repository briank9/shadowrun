// STATUS: MATCH
struct Obj198 {
    char pad_0[0x198];
    unsigned char flag;
};

// FUNCTION: 00bb3e50
void __stdcall FUN_00bb3e50(Obj198* p, unsigned char c) {
    if (p) p->flag = c;
}
