// STATUS: MATCH
// NAME: Netlib::DyconetHive::DeletingDestructor
// DOES: [Network] Destroys the shared data of a session and frees its memory if asked to; virtual function 0 of Netlib::DyconetHive.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct V { virtual ~V(); };
struct D {  virtual ~D(); void Shutdown(); static void operator delete(void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x43)); } };
D::~D() { Shutdown(); }
// FUNCTION: 0065c730 ??_GD@@UAEPAXI@Z
void anchor(D* d) { delete d; }
