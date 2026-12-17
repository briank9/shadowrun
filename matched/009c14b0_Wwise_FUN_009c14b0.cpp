// STATUS: MATCH (gen_clusters: D14)
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x20).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x1c];
};

// FUNCTION: 009c14b0
X::~X() {}
