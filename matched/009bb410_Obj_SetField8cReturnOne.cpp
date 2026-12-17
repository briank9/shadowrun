// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad[0x8c];
    int f_8c;
    int Obj_SetField8cReturnOne(int v);
};
// FUNCTION: 009bb410
int S::Obj_SetField8cReturnOne(int v) { f_8c = v; return 1; }
