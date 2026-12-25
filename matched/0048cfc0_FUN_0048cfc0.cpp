// STATUS: MATCH
// NAME: IO::ClientUser::ClientUser
// DOES: [Files] Creates the object that receives the answers of the Source Depot server: text, errors and results are collected in empty lists.
// FLAGS: /O2 /Gy
struct __declspec(novtable) A { virtual void a(); };
struct __declspec(novtable) B { virtual void b(); };
struct __declspec(novtable) C { virtual void c(); };
struct Q0 { int a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q; Q0() { a = 0; b = 0; c = 0; e = 0; d = 0; f = 0; g = 0; i = 0; h = 0; j = 0; k = 0; m = 0; l = 0; n = 0; o = 0; q = 0; p = 0; } };
struct M : A, B, C { Q0 z; struct E { int a; bool b; E() : a(1), b(false) {} } e; void a(); void b(); void c(); M(); };
// FUNCTION: 0048cfc0
M::M()
{
}
