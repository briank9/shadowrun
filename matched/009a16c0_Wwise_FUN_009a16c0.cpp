// STATUS: MATCH (gen_clusters: D14)
// DOES: [Audio] Deleting destructor of the class with the vtable 00f633c0: nothing to clean up, sets the vtable 00f62e0c; frees the memory of the object if asked to and returns it.
// NAME: Wwise_DeletingDestructor_009a16c0
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0xa8).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0xa4];
};

// FUNCTION: 009a16c0
X::~X() {}
