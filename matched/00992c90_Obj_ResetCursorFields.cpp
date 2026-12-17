// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    int f_0;
    int f_4;
    int f_8;
    char pad[0xc];
    int f_18;
    void Obj_ResetCursorFields();
};
// FUNCTION: 00992c90
void S::Obj_ResetCursorFields() { f_8 = 0; f_4 = f_0; f_18 = 0; }
