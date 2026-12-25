// STATUS: MATCH
// DOES: [Text] Sets the length of a text and gets new memory if the old one is too small; the old text is lost then.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct S { unsigned short len; unsigned short cap; unsigned short* data; void SetLength(unsigned short n); };
// FUNCTION: 0065eb30
void S::SetLength(unsigned short n) { if (n + 1 > cap) { if (cap > 0) { IAlloc* al = g_alloc; al->Free(data, Tag(0x13)); } cap = n + 1; IAlloc* al = g_alloc; data = (unsigned short*)al->Alloc(cap, Tag(0x13)); } len = n; }
