// STATUS: MATCH
// NAME: Netlib::Hive::~Hive
// DOES: [Network] Destroys a store of shared data: destroys the object at offset 8, clears its version and frees its list.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Hd { int a; unsigned b; Hd() : a(0), b(0x80000000) {} };
struct Arr { int cap; bool own; int a14; int a18; int* data;
    ~Arr() { IAlloc* al = g_alloc; al->Free(data, Tag(0x35)); } };     // out of line 0x658880
struct Owned { virtual void v0(); virtual void v1(); virtual void Destroy(int flags); };
namespace Netlib {
struct Hive {
  int x4; Owned* v8; Arr arr; Hd h; bool f28;
  void Reset(const Hd& h);                                             // 0x63ebf0
  virtual ~Hive();
};

// FUNCTION: 00658a90
Hive::~Hive() {
  if (v8) v8->Destroy(1);
  Reset(Hd());
}
}
