// STATUS: MATCH
// NAME: Havok::SkeletonGlue::Create
// DOES: [Physics] Creates a physics skeleton (0x40 bytes) in the given memory pool.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 006149c0
inline void* operator new(unsigned, void* p) throw() { return p; }
void* Alloc(unsigned sz, int tag);
extern int g_arg;
struct Base { char p[32]; Base(int x) throw(); virtual ~Base(); };
struct Z2 { int v0; int v1; Z2() : v0(0), v1(0) {} };
struct Z3 { int v0; int v1; int v2; Z3() : v0(0), v1(0), v2(0) {} };
struct Z4 { int v0; int v1; int v2; int v3; Z4() : v0(0), v1(0), v2(0), v3(0) {} };
struct Z5 { int v0; int v1; int v2; int v3; int v4; Z5() : v0(0), v1(0), v2(0), v3(0), v4(0) {} };
struct Z6 { int v0; int v1; int v2; int v3; int v4; int v5; Z6() : v0(0), v1(0), v2(0), v3(0), v4(0), v5(0) {} };
struct Z8 { int v0; int v1; int v2; int v3; int v4; int v5; int v6; int v7; Z8() : v0(0), v1(0), v2(0), v3(0), v4(0), v5(0), v6(0), v7(0) {} };
struct D : Base { Z6 a; bool b; D(int x) : Base(x), b(false) { p[0x1c] = 1; } virtual ~D(); };
Base* Create(int tag) { void* p = Alloc(sizeof(D), tag); return p ? new (p) D(g_arg) : 0; }
