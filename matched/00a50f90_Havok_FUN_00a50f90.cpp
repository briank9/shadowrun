// STATUS: MATCH
// DOES: [Core] Calls hkOArchive::writeArrayGeneric (00a50ad0) with the first argument, 8 and the second argument and returns its result.
struct Obj {
    int Helper(int a, int k, int b);
    int Call(int a, int b);
};

// FUNCTION: 00a50f90
int Obj::Call(int a, int b) {
    return Helper(a, 8, b);
}
