// STATUS: MATCH
// FUNCTION: 0x009d5fe0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a source for PCM data in memory and frees its memory if asked to.
// NAME: Wwise::SourcePCM_DeletingDestructor

struct Base {
    virtual ~Base();
    static void operator delete(void*, unsigned int);
};
struct Derived : Base {
    char pad[56];
    Derived();
    virtual ~Derived() {}
};
Derived::Derived() {}
