// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Characters] Creates an empty object of class sr::PersonDescription.
// NAME: sr::PersonDescription::Create
inline void* operator new(unsigned, void* p) throw() { return p; }
void* Alloc(unsigned sz, int tag);
extern int g_arg;
struct Base { char p[8]; Base(int x) throw(); virtual ~Base(); };
struct Z2 { int v0; int v1; __forceinline Z2() : v0(0), v1(0) {} };
struct Z3 { int v0; int v1; int v2; __forceinline Z3() : v0(0), v1(0), v2(0) {} };
struct Z4 { int v0; int v1; int v2; int v3; __forceinline Z4() : v0(0), v1(0), v2(0), v3(0) {} };
struct Z5 { int v0; int v1; int v2; int v3; int v4; __forceinline Z5() : v0(0), v1(0), v2(0), v3(0), v4(0) {} };
struct Z6 { int v0; int v1; int v2; int v3; int v4; int v5; __forceinline Z6() : v0(0), v1(0), v2(0), v3(0), v4(0), v5(0) {} };
struct Z8 { int v0; int v1; int v2; int v3; int v4; int v5; int v6; int v7; __forceinline Z8() : v0(0), v1(0), v2(0), v3(0), v4(0), v5(0), v6(0), v7(0) {} };
struct D : Base { int f; Z8 a; char g[0x1c]; Z4 b; int e; __forceinline D(int x) throw() : Base(x) {  } virtual ~D(); };
// FUNCTION: 008c8660
Base* Create(int tag) { void* p = Alloc(sizeof(D), tag); return p ? new (p) D(g_arg) : 0; }
