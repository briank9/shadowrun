// STATUS: MATCH
// NAME: Netlib::Bitstream::DeletingDestructor
// DOES: [Network] Destroys a message and frees its memory if asked to; virtual function 0 of Netlib::Bitstream.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct V { virtual ~V(); };
struct D { int h; virtual ~D(); void Shutdown(); static void operator delete(void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x9)); } };
D::~D() { if (h) Shutdown(); }
// FUNCTION: 0065e1d0 ??_GD@@UAEPAXI@Z
void anchor(D* d) { delete d; }
