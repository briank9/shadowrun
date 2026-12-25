// STATUS: MATCH
// DOES: [Text] Empties a text of the network library and frees its memory.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct S { unsigned short len; unsigned short cap; unsigned short* data; unsigned short buf[1]; void Reset(); };
// FUNCTION: 0065ebe0
void S::Reset() { if (cap > 0) { IAlloc* al = g_alloc; al->Free(data, Tag(0x13)); } data = &cap; *data = 0; len = 0; }
