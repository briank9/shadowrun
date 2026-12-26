// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Stores the argument at +0x24 of the object and stores whether the argument is zero at +0x28; used by Audio_SetStateGroup and 2 more functions.
struct S {
    char pad[0x24];
    int f_24;
    bool f_28;
    void Obj_SetIdAndFlagIsZero(int v);
};
// FUNCTION: 009aab50
void S::Obj_SetIdAndFlagIsZero(int v) { f_24 = v; f_28 = (v == 0); }
