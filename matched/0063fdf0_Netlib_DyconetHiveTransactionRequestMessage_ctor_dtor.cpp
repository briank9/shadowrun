// STATUS: MATCH
// NAME: Netlib::DyconetHiveTransactionRequestMessage::DeletingDestructor
// DOES: [Network] Destroys a message with a request to change shared data and frees its memory if asked to; virtual function 4 of Netlib::DyconetHiveTransactionRequestMessage.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct V { virtual ~V(); };
struct D { int a, b, c; V* p; virtual ~D(); void Shutdown(); static void operator delete(void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x21)); } };
D::~D() { if (p) delete p; }
// FUNCTION: 0063fdf0 ??_GD@@UAEPAXI@Z
void anchor(D* d) { delete d; }
