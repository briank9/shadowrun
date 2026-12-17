// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj {
    int Method(int a);
};

// FUNCTION: 00b761fd
int __stdcall FUN_00b761fd(int unused, int a, Obj* obj) {
    return obj->Method(a);
}
