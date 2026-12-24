// STATUS: MATCH
// Container_ResetAndNotify: vector<E16> erase(begin,end) written out (_Copy_opt kept out of line by a declared specialization), reserve(1), push_back(E(o->vf124(0)->pos, o->field4)).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Notes the place of a single object for a distance check.
// NAME: gaia::Condition_IsNear::NotePlace
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  __declspec(noinline) pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct Vec3 { float x, y, z; };
struct E {
  float x, y, z; int w;
  E(const Vec3& p, int w_) : x(p.x), y(p.y), z(p.z), w(w_) {}
};
namespace std { template<> E* _Copy_opt<E*, E*, random_access_iterator_tag>(E*, E*, E*, random_access_iterator_tag, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag); }
typedef std::vector<E, GameAlloc<E> > M;
struct VecRaw { int al; E* first; E* last; E* end; };

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Info { char pad[0x24]; Vec3 pos; };
struct Src {
  V16(0) V16(1) V16(2) V16(3) V4(80) V4(81)   // 72 slots
  virtual void s72();
  virtual Info* vf124(int);   // 0x124
  int field4;
};

// FUNCTION: 005ae860
void __stdcall Container_ResetAndNotify(M* v, Src* o)
{
  VecRaw* r = (VecRaw*)v;
  E* last = r->last;
  E* first = r->first;
  if (first != last)
    r->last = stdext::unchecked_copy(last, r->last, first);
  v->reserve(1);
  const Vec3& p = o->vf124(0)->pos;
  E e(p, o->field4);
  v->push_back(e);
}
