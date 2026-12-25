// STATUS: MATCH
// DOES: [Files] Replaces the data of a storage file by a copy of the given block, unless the file is busy.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
#include <string.h>
struct Buf { int a, b; unsigned size; void* data; char p[0x450 - 0x10]; bool locked; bool dirty;
  void Release() { if (data) { IAlloc* al = g_alloc; al->Free(data, Tag(0x66)); data = 0; size = 0; } }
  void Set(unsigned n, const void* src); };
// FUNCTION: 00661100
void Buf::Set(unsigned n, const void* src) { if (!locked) { Release(); size = n; IAlloc* al = g_alloc; data = al->Alloc(size, Tag(0x66)); memcpy(data, src, size); dirty = true; } }
