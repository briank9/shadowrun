// STATUS: MATCH
// DOES: [Network] Creates the root of the log channels with empty names and switches it off.
// FLAGS: /O2 /Gy /arch:SSE2
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct T { T* first; T* next; char pad[0x200]; bool flag; char tail[7];
  T(const char* a, const char* b);
  ~T() { T* c = first; while (c) { T* n = c->next; delete c; c = n; } }
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x52)); }
  static void operator delete(void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x52)); } };
extern T* g_root;
extern const char k_empty[];
// FUNCTION: 00633490 ?CreateRoot@@YAXXZ
void CreateRoot() { g_root = new T(k_empty, k_empty); g_root->flag = false; }
