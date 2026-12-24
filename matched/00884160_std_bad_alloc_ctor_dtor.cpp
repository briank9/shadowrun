// STATUS: MATCH
// DOES: [Core] Creates an entry of a search tree with its key and value.
// NAME: Tree_CreateNode_00884160
// std::bad_alloc::ctor_dtor (Ghidra name): __stdcall factory, allocates a 0x24-byte node from the TLS heap
// (throws bad_alloc on failure) and fills it from three dwords, a 0x14-byte record and a flag.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
extern void* DAT_011e86e4;

struct Rec {
  short s0;
  int i4;
  int i8;
  char cc;
  float f10;
  Rec(const Rec& o) : s0(o.s0), i4(o.i4), i8(o.i8), cc(o.cc), f10(o.f10) {}
};

struct Node {
  int a, b, c;
  Rec r;
  bool flag;
  bool done;
  Node(int a_, int b_, int c_, const Rec& r_, bool f) : a(a_), b(b_), c(c_), r(r_), flag(f), done(false) {}
  static void* operator new(unsigned n) {
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86e4);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void*) {}
};

// FUNCTION: 00884160
Node* __stdcall Node_Create(int a, int b, int c, const Rec* r, bool f) {
  return new Node(a, b, c, *r, f);
}
