// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Destroys the common part of the picture stories.
// NAME: BaseVignette::~BaseVignette
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct E1 { char* s;
  long* Rc() const { return (long*)(s - 4); }
  E1() : s(0) {}
  E1(const E1& o) : s(o.s)  { if (s) InterlockedIncrement(Rc()); }
  E1& operator=(const E1& o);
  ~E1() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
struct E2 { wchar_t* s;
  long* Rc() const { return (long*)s - 1; }
  E2() : s(0) {}
  E2(const E2& o) : s(o.s)  { if (s) InterlockedIncrement(Rc()); }
  E2& operator=(const E2& o);
  ~E2() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); } };
struct P18 { int d[6]; };
struct P8 { int d[2]; };
struct P4 { int d; };
template<> inline void std::allocator<E1>::deallocate(E1* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<E2>::deallocate(E2* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<P18>::deallocate(P18* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<P8>::deallocate(P8* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<P4>::deallocate(P4* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct BaseVignette;
extern BaseVignette* g_baseVignette;   // DAT_011e6760

struct BaseVignette {
  int pad_4[(0x64 - 4) / 4];
  std::vector<E2> v64;
  std::vector<E1> v74;
  std::vector<P18> v84;
  std::vector<P8> v94;
  std::vector<P4> va4;
  void Shutdown();   // 0x44a310
  virtual ~BaseVignette();
};

// FUNCTION: 0044a640 ??1BaseVignette@@UAE@XZ
BaseVignette::~BaseVignette()
{
  Shutdown();
  g_baseVignette = 0;
}
