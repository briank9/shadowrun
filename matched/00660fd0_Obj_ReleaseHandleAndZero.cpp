// STATUS: MATCH
// DOES: [Memory] Frees the memory behind the pointer at offset 0x10 of the argument, if any, and clears the pointer and its size.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Buf { int a, b, c; int size; void* data; };
// FUNCTION: 00660fd0
void __stdcall Release(Buf* b) { if (b->data) { IAlloc* al = g_alloc; al->Free(b->data, Tag(0x66)); b->data = 0; b->size = 0; } }
