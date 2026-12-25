// STATUS: MATCH (gen_clusters: G32)
// DOES: [Core] Destructor of an object that exists only once: sets the vtable, clears the global pointer to it and frees its place in the handle pool.
// singleton dtor: vptr reset, s_inst = 0, then the out-of-line base dtor as a tail jmp.
struct Base { virtual void f(); ~Base(); };
struct X : Base { virtual void f(); ~X(); static X* s_inst; };

// FUNCTION: 008c89f0
X::~X() { s_inst = 0; }
