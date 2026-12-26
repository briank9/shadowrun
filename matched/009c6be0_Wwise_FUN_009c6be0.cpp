// STATUS: MATCH (gen_clusters: D14)
// DOES: [Audio] Deleting destructor of the class with the vtable 00f64f00: nothing to clean up, sets the vtable 00f62e0c; frees the memory of the object if asked to and returns it.
// NAME: Wwise_DeletingDestructor_009c6be0
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x7c).
struct X {
    static void operator delete(void* p, unsigned int n);
    virtual ~X();
    char pad[0x78];
};

// FUNCTION: 009c6be0
X::~X() {}
