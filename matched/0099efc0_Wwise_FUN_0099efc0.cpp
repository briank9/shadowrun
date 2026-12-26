// STATUS: MATCH (gen_clusters: D14)
// DOES: [Audio] Deleting destructor of the class with the vtable 00f63394: nothing to clean up, sets the vtable 00f62e0c; frees the memory of the object if asked to and returns it.
// NAME: Wwise_DeletingDestructor_0099efc0
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x18).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x14];
};

// FUNCTION: 0099efc0
X::~X() {}
