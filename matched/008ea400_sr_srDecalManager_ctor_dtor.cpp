// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Map] Allocates and creates a simple map mesh.
// NAME: sr::SimpleMesh::Create
extern int g_arg_8ea400;
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);
inline void* operator new(unsigned int, void* p) { return p; }
struct Base8e {
    Base8e(int x);
    virtual ~Base8e();
    char pad[0x24];
};
struct Derived8e : Base8e {
    int f28;
    int f2c;
    int f30;
    int f34;
    Derived8e() : Base8e(g_arg_8ea400) {
        f34 = 0;
        f28 = 0;
        f2c = 0;
        f30 = -1;
    }
    virtual ~Derived8e();
};
// FUNCTION: 008ea400
Derived8e* Create8ea400(int tag) {
    void* p = DM_Mem_Alloc(0x38, tag);
    if (p) return new (p) Derived8e();
    return 0;
}
