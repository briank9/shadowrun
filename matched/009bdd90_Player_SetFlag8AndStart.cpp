// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Pair { int a, b; };
struct S {
    char pad[0xad];
    unsigned char f_ad;
    void Call(Pair* p);
    void fn();
};
// FUNCTION: 009bdd90
void S::fn() {
    f_ad |= 8;
    Pair p;
    p.a = 0;
    p.b = 4;
    Call(&p);
}
