// STATUS: MATCH (gen_clusters: D14)
// DOES: [Audio] Destroys the DirectSound output and frees its memory if asked to.
// NAME: Wwise::SinkDirectSound_DeletingDestructor
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x48).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x44];
};

// FUNCTION: 009d23a0
X::~X() {}
