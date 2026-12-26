// STATUS: MATCH (gen_clusters: G09)
// FLAGS: /O1 /Gy
// DOES: [UI] Deleting destructor of the class with the vtable 00ff35d0: nothing to clean up, sets the vtable 00ff35a8; frees the memory of the object if asked to and returns it.
// NAME: Xui_DeletingDestructor_00ba613b
// /O1 library scalar deleting destructor: empty virtual dtor (vptr store), class stdcall operator delete(p).
struct X {
    static void __stdcall operator delete(void* p);
    virtual ~X();
};

// FUNCTION: 00ba613b
X::~X() {}
