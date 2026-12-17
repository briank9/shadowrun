// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b76126
int __stdcall FUN_00b76126(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
