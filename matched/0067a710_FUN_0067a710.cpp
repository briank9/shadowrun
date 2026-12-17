// STATUS: MATCH (gen_clusters: G22)
// singleton dtor (non-virtual, class polymorphic): vptr reset, g_reg.Remove(this), s_inst = 0.
struct Reg { void Remove(void* p); };
extern Reg g_reg;
struct X { virtual void f(); ~X(); static X* s_inst; };

// FUNCTION: 0067a710
X::~X() { g_reg.Remove(this); s_inst = 0; }
