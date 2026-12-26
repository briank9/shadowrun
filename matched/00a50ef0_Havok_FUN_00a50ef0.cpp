// STATUS: MATCH
// DOES: [Core] Calls hkOArchive::writeArrayGeneric (00a50ad0) with the first argument, 1 and the second argument and returns its result.
struct Obj {
    int Helper(int a, int k, int b);
    int Call(int a, int b);
};

// FUNCTION: 00a50ef0
int Obj::Call(int a, int b) {
    return Helper(a, 1, b);
}
