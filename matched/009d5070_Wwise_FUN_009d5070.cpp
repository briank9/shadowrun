// STATUS: MATCH (gen_clusters: D14)
// DOES: [Audio] Destroys an 8-byte sound object and frees its memory if asked to.
// NAME: Wwise::EffectAllocator_DeletingDestructor_009d5070
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0xc).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x8];
};

// FUNCTION: 009d5070
X::~X() {}
