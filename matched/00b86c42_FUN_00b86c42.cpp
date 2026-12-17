// STATUS: MATCH
struct Unl4179Obj {
    int Method();
};

// FUNCTION: 00b86c42
int __stdcall Unl4179Fn(Unl4179Obj* p) {
    int r = 0;
    if (p != 0) {
        r = p->Method();
    }
    return r;
}
