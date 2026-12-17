// STATUS: MATCH (gen_clusters: D14)
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x18).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x14];
};

// FUNCTION: 0099efc0
X::~X() {}
