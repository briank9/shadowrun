// STATUS: MATCH (gen_clusters: D14)
// DOES: [Audio] Destroys a 28-byte sound action and frees its memory if asked to.
// NAME: Wwise::Action_DeletingDestructorEmpty_009c14b0
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x20).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x1c];
};

// FUNCTION: 009c14b0
X::~X() {}
