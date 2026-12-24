// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Files] Creates the object from a file that has finished loading and tells the waiting function.
// NAME: ObjectLoad_OnFileLoaded
struct P46e4a0 {
    int res;              // +0x00
    int p4;               // +0x04
    int p8;               // +0x08
    int pc;               // +0x0c
    unsigned char flag;   // +0x10
};
struct S46e4a0 {
    char pad_0[8];
    int s8;               // +0x08
    char pad_c[4];
    P46e4a0* s10;         // +0x10
};
struct Q46e4a0 {
    S46e4a0* s0;          // +0x00
    void Fn489100();
};
int __cdecl F46dfc0(int, int, int, int);

// FUNCTION: 0046e4a0
int Fn46e4a0(Q46e4a0* q) {
    S46e4a0* s = q->s0;
    P46e4a0* p = s->s10;
    int a = s->s8;
    p->res = F46dfc0(a, p->pc, p->p4, p->p8);
    p->flag = 1;
    q->Fn489100();
    return 0;
}
