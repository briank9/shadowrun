// STATUS: MATCH (gen_clusters: H46)
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the vtable 00ff22b0, stores the argument at +0x04 and returns the object.
// NAME: Xui_Obj_ctor_00b8265d
// polymorphic ctor `X(int a) : v(a) {}` (vptr, then the member).
struct X { virtual void f(); int v; X(int a); };

// FUNCTION: 00b8265d
X::X(int a) : v(a) {}
