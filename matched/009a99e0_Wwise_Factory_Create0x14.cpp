// STATUS: MATCH (placement new + flip)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an empty continuation list, or returns null when the memory runs out.
// NAME: Wwise::ContinuationList_Create
void* __cdecl AkMalloc(unsigned int size, int pool);
extern int g_pool;
inline void* operator new(unsigned int, void* p) { return p; }
struct Base {
    virtual void f0();
};
struct Obj : Base {
    int f4;
    int f8;
    int fc;
    int f10;
    Obj() : f4(0), f8(0), fc(0), f10(1) {}
};
// FUNCTION: 009a99e0
Obj* __cdecl Factory_Create0x14() {
    void* p = AkMalloc(0x14, g_pool);
    if (p != 0) {
        return new (p) Obj();
    }
    return 0;
}
