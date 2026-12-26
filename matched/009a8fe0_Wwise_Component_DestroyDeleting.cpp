// STATUS: MATCH
// FUNCTION: 0x009a8fe0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys an action that plays a sound and goes on with others, and frees its memory if asked to.
// NAME: Wwise::PlayAndContinue_DeletingDestructor

struct Obj {
    char pad[0xa8];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
