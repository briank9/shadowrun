// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the bits 8 in the value at +0xad of the object and calls Wwise::PBI_Stop (009bd6f0) with a local record that starts with (0, 4); used by Voice_StealLowestPriority.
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
