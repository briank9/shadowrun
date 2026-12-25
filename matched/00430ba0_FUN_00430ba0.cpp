// STATUS: MATCH (gen_clusters: I75)
// DOES: [Menus] Stores a float as the value of a menu property.
// thiscall `void F(float v) { G(this, v); }` (stdcall G; the float is pushed with fld/fstp).
void __stdcall G(void* p, float v);
struct X { void F(float v); };

// FUNCTION: 00430ba0
void X::F(float v) { G(this, v); }
