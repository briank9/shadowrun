// STATUS: MATCH (gen_clusters: D14)
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x3c).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x38];
};

// FUNCTION: 009bfbc0
X::~X() {}
