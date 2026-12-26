// STATUS: MATCH
// DOES: [Containers] Clears a record of six values and sets the fourth one. Its use is not known.
// NAME: SixValues_InitFourth
// FUNCTION: 00bb3eb6
struct hkSix {
    int f0;
    int f1;
    int f2;
    int f3;
    int f4;
    int f5;
};
void __stdcall hkInit6(hkSix* o, int x) {
    o->f0 = 0;
    o->f1 = 0;
    o->f2 = 0;
    o->f3 = x;
    o->f4 = 0;
    o->f5 = 0;
}
