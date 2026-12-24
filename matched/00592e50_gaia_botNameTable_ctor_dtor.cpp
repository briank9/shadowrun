// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Destroys the table of bot names.
// NAME: gaia::botNameTable::~botNameTable
// gaia::botNameTable destructor: member vector<refstring> (+0x30), a counted int vector (+0x1c), a new[]'d
// array of pooled 4-byte objects (+0x14), a raw buffer (+0xc, dtor 0x4e62d0), then the base dtor 0x46dee0.
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct E { char* s;
  long* Rc() const { return (long*)(s - 4); }
  E() : s(0) {}
  E(const E& o) : s(o.s)  { if (s) InterlockedIncrement(Rc()); }
  E& operator=(const E& o);
  ~E() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<int>::deallocate(int* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

namespace gaia {
struct PoolObj { unsigned v; ~PoolObj(); };
struct Buf { void* p; int n; ~Buf(); };
inline Buf::~Buf() { if (p != 0) Mem_FreeOrRelease(p, DAT_011e86d8); }
struct PoolArr { PoolObj* p; ~PoolArr() { delete[] p; } };
struct Counted { int n; std::vector<int> v; ~Counted() { n = 0; } };

struct Base { virtual ~Base(); int pad[2]; };
struct botNameTable : Base {
  Buf buf;
  PoolArr objs;
  int f18;
  Counted ids;
  std::vector<E> names;
  virtual ~botNameTable();
};

// FUNCTION: 00592e50
botNameTable::~botNameTable() {}
}
