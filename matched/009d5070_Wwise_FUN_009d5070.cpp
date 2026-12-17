// STATUS: MATCH (gen_clusters: D14)
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0xc).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x8];
};

// FUNCTION: 009d5070
X::~X() {}
