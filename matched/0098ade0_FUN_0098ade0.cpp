// STATUS: MATCH (gen_clusters: D14)
// DOES: [Audio] Destroys an object of 4 bytes of the sound library and hands its memory back if asked to, which does nothing in this version.
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x4).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
};

// FUNCTION: 0098ade0
X::~X() {}
