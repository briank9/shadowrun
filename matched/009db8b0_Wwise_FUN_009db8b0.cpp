// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Out {
    int a, b, c, d;
    unsigned char e;
};
struct Obj {
    char pad0[0x8c];
    unsigned char e;
    char pad1[0x1b];
    int a, b, c, d;
    void GetOut(Out* out);
};
// FUNCTION: 009db8b0
void Obj::GetOut(Out* out) {
    out->a = a;
    out->b = b;
    out->c = c;
    out->d = d;
    out->e = e;
}
