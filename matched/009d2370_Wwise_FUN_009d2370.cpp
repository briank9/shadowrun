// STATUS: MATCH (gen_clusters: D14)
// DOES: [Audio] Destroys a sound output object and frees its memory if asked to.
// NAME: Wwise::Sink_DeletingDestructor_009d2370
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x20).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x1c];
};

// FUNCTION: 009d2370
X::~X() {}
