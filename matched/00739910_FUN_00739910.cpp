// STATUS: MATCH
// DOES: [Network] Copies the user number at offset 0x48 of the given address, or of none, to offset 0x88 and clears the text form.
// FUNCTION: 00739910
struct Pr { int a; int b; };
struct Arg { char pad_0[0x48]; Pr pr; };
struct Obj {
    char pad_0[0x44];
    char flag;
    char pad_45[0x88 - 0x45];
    int d88;
    int d8c;
    void Fn(Arg* p);
};
void Obj::Fn(Arg* p) {
    const Pr* q = p ? &p->pr : 0;
    d88 = q->a;
    d8c = q->b;
    flag = 0;
}
