// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad[0xc0];
    unsigned char f_c0;
    void Obj_SetFlagC0(int, unsigned char v);
};
// FUNCTION: 009bb800
void S::Obj_SetFlagC0(int, unsigned char v) { f_c0 = v; }
