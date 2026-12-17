// STATUS: MATCH (gen_clusters: D14)
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0xa8).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0xa4];
};

// FUNCTION: 009a16c0
X::~X() {}
