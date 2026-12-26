// STATUS: MATCH
// FUNCTION: 0x009bf220
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a playing instance with others behind it and frees its memory if asked to.
// NAME: Wwise::ContinuousPBI_DeletingDestructor

struct Obj {
    char pad[0x19c];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
