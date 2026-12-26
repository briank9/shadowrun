// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Stores the argument at +0x8c of the object and returns 1; used by Wwise::RegistryMgr_SetDryLevel.
struct S {
    char pad[0x8c];
    int f_8c;
    int Obj_SetField8cReturnOne(int v);
};
// FUNCTION: 009bb410
int S::Obj_SetField8cReturnOne(int v) { f_8c = v; return 1; }
