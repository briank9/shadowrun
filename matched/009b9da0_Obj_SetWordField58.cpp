// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad[0x58];
    unsigned short f_58;
    void Obj_SetWordField58(unsigned short v);
};
// FUNCTION: 009b9da0
void S::Obj_SetWordField58(unsigned short v) { f_58 = v; }
