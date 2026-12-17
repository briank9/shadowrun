// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    int f_0;
    int f_4;
    char pad[0x10];
    int f_18;
    S* Obj_ResetThreeFields();
};
// FUNCTION: 009d3960
S* S::Obj_ResetThreeFields() { f_0 = 0; f_18 = 0; f_4 = 0; return this; }
