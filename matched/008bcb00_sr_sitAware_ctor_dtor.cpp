// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Destroys the object that reports the situation around the player.
// NAME: sr::sitAware::~sitAware
#define _SECURE_SCL 0
#include <vector>
// sr::sitAware virtual dtor body: clears the static instance pointer, then the member vectors and buffers are
// destroyed (reverse order), then the base dtor runs as a tail jump.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern void* DAT_01959e38;

struct E16 { int a[4]; ~E16(); };
struct I4 { int a; };
struct I4b { int a; };
template<> inline void std::allocator<E16>::deallocate(E16* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
namespace std {
template<> __declspec(noinline) void _Destroy_range(E16* f, E16* l, allocator<E16>& al, _Nonscalar_ptr_iterator_tag) {
  for (; f != l; ++f) al.destroy(f);
}
}
template<> __forceinline void std::vector<E16>::_Tidy() {
  if (_Myfirst != 0) {
    _Destroy(_Myfirst, _Mylast);
    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
  }
  _Myfirst = 0, _Mylast = 0, _Myend = 0;
}
template<> __forceinline std::vector<E16>::~vector() { _Tidy(); }
template<> inline void std::allocator<I4>::deallocate(I4* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<I4b>::deallocate(I4b* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct SitBase {
  virtual ~SitBase();                                 // 0x46dee0
  char pad_4[0x58];
};

namespace sr {
struct sitAware : SitBase {
  Buf buf5c;                                          // +0x5c
  int pad_60[3];
  Buf buf6c;                                          // +0x6c
  int pad_70[2];
  std::vector<I4> v78;                                // +0x78
  std::vector<I4b> v88;                               // +0x88
  std::vector<E16> v98;                               // +0x98
  virtual ~sitAware() throw();
};

// FUNCTION: 008bcb00
sitAware::~sitAware() throw() {
  DAT_01959e38 = 0;
}
}
