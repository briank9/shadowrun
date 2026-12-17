// STATUS: MATCH (gen_clusters: G09)
// FLAGS: /O1 /Gy
// /O1 library scalar deleting destructor: empty virtual dtor (vptr store), class stdcall operator delete(p).
struct X {
    static void __stdcall operator delete(void* p);
    virtual ~X();
};

// FUNCTION: 00b9adf5
X::~X() {}
