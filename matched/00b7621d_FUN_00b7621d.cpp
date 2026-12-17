// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b7621d
int __stdcall FUN_00b7621d(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
