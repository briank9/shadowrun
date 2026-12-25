// STATUS: MATCH
// DOES: [Network] Destroys a log channel with its child and its neighbor in the tree and frees the memory if asked.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct T { T* first; T* next; char pad[0x200]; bool flag;
  T(const char* a, const char* b);
  ~T() { T* c = first; while (c) { T* n = c->next; delete c; c = n; } }
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x52)); }
  static void operator delete(void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x52)); } };
extern T* g_root;
// FUNCTION: 00633440 ??_GT@@QAEPAXI@Z
void FreeRoot() { if (g_root) delete g_root; g_root = 0; }
