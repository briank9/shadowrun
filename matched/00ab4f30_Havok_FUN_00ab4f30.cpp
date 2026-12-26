// STATUS: MATCH
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the 2-bit state of a motor in the working memory of a chain to 2.
// NAME: hkPoweredChain_SetMotorState2_00ab4f30
struct A190 { char p[0x1c]; int r; };
struct B190 { char p[0x1c]; char* tab; };
struct Obj190 {
    char p0[0xc];
    A190* a;
    char p10[0x18];
    B190* b;
};

// FUNCTION: 00ab4f30
void SetField190b(Obj190* o, unsigned off, unsigned idx) {
    char* base = o->b->tab + o->a->r * 48;
    unsigned s = idx * 2;
    unsigned char c = base[off];
    base[off] = (char)((c & ~(3u << s)) | (2u << s));
}
