// STATUS: MATCH
// FUNCTION: 0x009b23b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a layer container and frees its memory if asked to.
// NAME: Wwise::LayerCntr_DeletingDestructor

struct Obj {
    char pad[0xb4];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
