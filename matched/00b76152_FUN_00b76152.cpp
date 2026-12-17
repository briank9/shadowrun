// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b76152
int __stdcall FUN_00b76152(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
