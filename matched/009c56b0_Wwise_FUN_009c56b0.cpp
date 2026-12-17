// STATUS: MATCH (gen_clusters: D14)
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x4).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
};

// FUNCTION: 009c56b0
X::~X() {}
