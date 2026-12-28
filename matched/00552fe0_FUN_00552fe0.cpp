// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Takes room for one or more matrices of the kind 0 in a group of shader parameters and returns its address, or null when the store is full.
// NAME: ParameterScope::ReserveMatrices_00552fe0
struct T; struct V4 { void C(const V4&); float q[4]; };
struct En { unsigned short i, n; void I(T*, void*); };
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
struct T { char p[0x264]; V4* d; En* R(unsigned short* s, int k, int c, int f); V4& At(En* e) { return d[e->i]; } };
int __stdcall Rn(int, int, int*, int, int, int);
struct Rg { int q[2]; unsigned short id, n; void A(unsigned short s) { if (n == 0) id = s; ++n; } En* A3(T* t, int k, int c, int f) { unsigned short s; En* e = t->R(&s, k, c, f); if (e) A(s); return e; } int A4(int a, int b, int& s, int c, int d, int e) { int r = Rn(a, b, &s, c, d, e); if (r) A((unsigned short)s); return r; } En* F(T* t, int k, void* o, int s); En* F2(T* t, int k, const V4& v); V4* F3(T* t, int k, int c); En* F4(T* t, int k, const void* o, int c); int F5(int a, int b, int c, int d, int e, int f); };

// FUNCTION: 00552fe0
V4* Rg::F3(T* t, int k, int c) { En* e = A3(t, k, 0, c); if (!e) return 0; return &t->At(e); }
