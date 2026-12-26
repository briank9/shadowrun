// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out a hull step with working memory of its own and frees that.
// NAME: hkGeomHull_BuildAndRelease_00b2fed0
extern "C" __declspec(dllimport) void *__stdcall TlsGetValue(unsigned long);
extern unsigned long memoryTls;
struct ThreadMemory {
    void Deallocate(void *, int, int);
};
inline void Release(void *const &data, int count) {
    ThreadMemory *mem = (ThreadMemory *)TlsGetValue(memoryTls);
    mem->Deallocate(data, count * 32, 0x15);
}
struct Array {
    ~Array() {
        if ((flags & 0x80000000) == 0) Release(data, flags & 0x3fffffff);
    }
    void *data; int size; int flags;
    Array() : data(0), size(0), flags(0x80000000) {}
};
struct __declspec(align(16)) Vector { float component[4]; };
extern void Build(char *, int, int, int, Vector *, void *, int, Array *);

// FUNCTION: 00b2fed0
void *BuildAndRelease(void *out, int a, int b, int c, int d) {
    char status;
    Vector temp;
    Array array;
    Build(&status, a, b, c, &temp, out, d, &array);
    return out;
}
