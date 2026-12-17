// STATUS: MATCH (gen_clusters: G32)
// singleton dtor: vptr reset, s_inst = 0, then the out-of-line base dtor as a tail jmp.
struct Base { virtual void f(); ~Base(); };
struct X : Base { virtual void f(); ~X(); static X* s_inst; };

// FUNCTION: 0040eee0
X::~X() { s_inst = 0; }
