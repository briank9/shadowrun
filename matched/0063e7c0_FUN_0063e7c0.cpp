// STATUS: MATCH (gen_clusters: G22)
// DOES: [Network] Destroys the class entry for one kind of change of the shared network data: takes it out of the registry and clears the global pointer.
// singleton dtor (non-virtual, class polymorphic): vptr reset, g_reg.Remove(this), s_inst = 0.
struct Reg { void Remove(void* p); };
extern Reg g_reg;
struct X { virtual void f(); ~X(); static X* s_inst; };

// FUNCTION: 0063e7c0
X::~X() { g_reg.Remove(this); s_inst = 0; }
