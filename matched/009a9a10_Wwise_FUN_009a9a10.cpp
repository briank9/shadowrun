// STATUS: MATCH (gen_clusters: D14)
// DOES: [Audio] Destroys a small sound object and frees its memory if asked to.
// NAME: Wwise::ContinuationList_DeletingDestructor_009a9a10
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x14).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x10];
};

// FUNCTION: 009a9a10
X::~X() {}
