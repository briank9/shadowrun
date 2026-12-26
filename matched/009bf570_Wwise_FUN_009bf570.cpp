// STATUS: MATCH (gen_clusters: D14)
// DOES: [Audio] Deleting destructor of the class with the vtable 00f646d0 (path): nothing to clean up, sets the vtable 00f62e0c; frees the memory of the object if asked to and returns it.
// NAME: Wwise_DeletingDestructor_009bf570
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x6c).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x68];
};

// FUNCTION: 009bf570
X::~X() {}
