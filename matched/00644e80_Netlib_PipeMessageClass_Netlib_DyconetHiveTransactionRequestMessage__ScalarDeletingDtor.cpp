// STATUS: MATCH
// DOES: [Network] Signs one kind of network message off and frees its class object when asked to.
// NAME: Netlib::PipeMessageClass<DyconetHiveTransactionRequestMessage>::DeletingDestructor
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
void __stdcall Mem_FreeOrRelease(void* p, void* pool) throw();
extern void* g_pool;

struct Vec {
  int al;
  int* first;
  int* last;
  int* end;
  Vec() : first(0), last(0), end(0) {}
  ~Vec() {
    if (first != 0)
      Mem_FreeOrRelease(first, g_pool);
    first = 0;
    last = 0;
    end = 0;
  }
};
struct MemberA { MemberA(); ~MemberA(); char pad[0x180]; };
struct MemberB { MemberB(); ~MemberB(); char pad[0x10]; };

struct ConnBase {
  ConnBase(int a, int b);
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual ~ConnBase();
  char pad[0xf88 - 4];
};

namespace PCNetwork {
struct PipeMessageClassDyconetHiveTransactionRequestMessage644e00 : ConnBase {
  Vec v0;
  Vec v1;
  Vec v2;
  MemberA a;
  int f1138;
  int f113c;
  char pad1140[0x1158 - 0x1140];
  MemberB b;
  PipeMessageClassDyconetHiveTransactionRequestMessage644e00(int x);
  virtual ~PipeMessageClassDyconetHiveTransactionRequestMessage644e00();
  static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, MemTag(0x17)); }
};
}

PCNetwork::PipeMessageClassDyconetHiveTransactionRequestMessage644e00::~PipeMessageClassDyconetHiveTransactionRequestMessage644e00() {
}
// FUNCTION: 00644e80 ??_GPipeMessageClassDyconetHiveTransactionRequestMessage644e00@PCNetwork@@UAEPAXI@Z
