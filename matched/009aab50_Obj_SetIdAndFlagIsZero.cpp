// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad[0x24];
    int f_24;
    bool f_28;
    void Obj_SetIdAndFlagIsZero(int v);
};
// FUNCTION: 009aab50
void S::Obj_SetIdAndFlagIsZero(int v) { f_24 = v; f_28 = (v == 0); }
