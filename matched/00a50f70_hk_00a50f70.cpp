// STATUS: MATCH (from twin 00a50fd0)
// DOES: [Core] Calls hkOArchive::writeArrayGeneric (00a50ad0) with the first argument, 4 and the second argument and returns its result; used by hkBinaryPackfileWriter::doDeferredWrites.
struct Obj {
    int Helper(int a, int k, int b);
    int Call(int a, int b);
};

// FUNCTION: 00a50f70
int Obj::Call(int a, int b) {
    return Helper(a, 4, b);
}
