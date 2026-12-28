// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Adds a shader parameter of the kind 5 (list of vectors) to a group and gives out the place where its values are to be written.
// NAME: ParameterScope::AddVectorListSpace
struct T; struct En { void I(T*, void*); };
struct T { En* R(unsigned short* s, int k, int c, int f); };
struct Rg { int q[2]; unsigned short id, n; void A(unsigned short s) { if (n == 0) id = s; ++n; } En* A2(T* t, int k, int c, unsigned short& s) { En* e = t->R(&s, k, c, s); if (e) A(s); return e; } En* A3(T* t, int k, int c, int f) { unsigned short s; En* e = t->R(&s, k, c, f); if (e) A(s); return e; } En* F(T* t, int k, void* o, int s); };

// FUNCTION: 005512c0
En* Rg::F(T* t, int k, void* o, int s) { En* e = A3(t, k, 5, s); if (!e) return 0; e->I(t, o); return e; }
