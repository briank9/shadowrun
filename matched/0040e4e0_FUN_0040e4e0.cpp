// STATUS: MATCH (gen_clusters: G32)
// DOES: [Menus] Destructor of a picture story or menu scene: sets the vtable, clears the global pointer to it and runs the destructor of the base class.
// singleton dtor: vptr reset, s_inst = 0, then the out-of-line base dtor as a tail jmp.
struct Base { virtual void f(); ~Base(); };
struct X : Base { virtual void f(); ~X(); static X* s_inst; };

// FUNCTION: 0040e4e0
X::~X() { s_inst = 0; }
