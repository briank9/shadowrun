// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Adds a value of the kind 2 (matrix) to a group of shader parameters.
// NAME: ParameterScope::AddMatrix4x4_00552780
struct En { unsigned short i; }; struct V4 { float x, y, z, w; void C(const V4&); };
struct T { char p[0x264]; V4* d; En* R(unsigned short* s, unsigned short k, int c, int f); V4& At(En* e) { return d[e->i]; } };
struct Rg { int q[2]; unsigned short id, n; void A(unsigned short s) { if (n == 0) id = s; ++n; } En* A2(T* t, unsigned short k) { unsigned short s; En* e = t->R(&s, k, 2, 1); if (e) A(s); return e; } En* F(T* t, unsigned short k, const V4& v); };

// FUNCTION: 00552780
En* Rg::F(T* t, unsigned short k, const V4& v) { En* e = A2(t, k); if (!e) return 0; t->At(e).C(v); return e; }
