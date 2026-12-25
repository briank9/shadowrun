// STATUS: MATCH
// DOES: [Core] Looks at an error that nothing has handled: runs 0x989e24 when it is a C++ error; always returns 0.
struct ExcRec989 {
    unsigned code;
    char pad4[0xc];
    unsigned numparams;
    unsigned info;
};
void Handle989e24();

// FUNCTION: 00989e85
int __stdcall FUN_00989e85(ExcRec989** pp) {
    ExcRec989* e = *pp;
    if (e->code == 0xe06d7363u && e->numparams == 3) {
        unsigned t = e->info;
        if (t == 0x19930520u || t == 0x19930521u || t == 0x19930522u || t == 0x01994000u)
            Handle989e24();
    }
    return 0;
}
