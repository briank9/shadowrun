// STATUS: MATCH (gen_clusters: D14)
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x6c).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x68];
};

// FUNCTION: 009bf570
X::~X() {}
