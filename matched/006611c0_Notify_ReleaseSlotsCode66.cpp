// STATUS: MATCH
// DOES: [Files] Frees all data blocks of a storage file.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Buf { int a, b; unsigned size; void* data; int pad[4];
  void Release() { if (data) { IAlloc* al = g_alloc; al->Free(data, Tag(0x66)); data = 0; size = 0; } } };
struct N { bool a; bool active; char p[0x12]; unsigned count; char p2[4]; Buf slots[1]; void ReleaseAll(); };
// FUNCTION: 006611c0
void N::ReleaseAll() { if (active) for (unsigned i = 0; i < count; i++) slots[i].Release(); }
