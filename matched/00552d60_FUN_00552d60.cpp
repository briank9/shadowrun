// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Adds a list of matrices of four rows and four columns (kind 3) to a group of shader parameters.
// NAME: ParameterScope::AddMatrixList
struct T; struct V4 { void C(const V4&); float q[4]; };
struct En { unsigned short i, n; void I(T*, void*); };
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
struct T { char p[0x264]; V4* d; En* R(unsigned short* s, int k, int c, int f); V4& At(En* e) { return d[e->i]; } };
int __stdcall Rn(int, int, int*, int, int, int);
struct Rg { int q[2]; unsigned short id, n; void A(unsigned short s) { if (n == 0) id = s; ++n; } En* A3(T* t, int k, int c, int f) { unsigned short s; En* e = t->R(&s, k, c, f); if (e) A(s); return e; } int A4(int a, int b, int& s, int c, int d, int e) { int r = Rn(a, b, &s, c, d, e); if (r) A((unsigned short)s); return r; } En* F(T* t, int k, void* o, int s); En* F2(T* t, int k, const V4& v); V4* F3(T* t, int k, int c); En* F4(T* t, int k, const void* o, int c); int F5(int a, int b, int c, int d, int e, int f); };

// FUNCTION: 00552d60
En* Rg::F4(T* t, int k, const void* o, int c) { En* e = A3(t, k, 3, c); if (!e) return 0; memcpy_s(&t->At(e), e->n * 64, o, c * 64); return e; }
