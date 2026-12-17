// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b76162
int __stdcall FUN_00b76162(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
