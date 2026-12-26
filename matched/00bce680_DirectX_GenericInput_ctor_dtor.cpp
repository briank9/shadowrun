// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Destructor of the input object: shuts down and deletes all input devices.
// NAME: DirectX_GenericInput_dtor
#define _SECURE_SCL 0
#include <list>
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
  pointer allocate(size_type n) {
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


struct Elem {
  virtual ~Elem();
  virtual void v1();
  virtual void v2();
  virtual void Shutdown();
};
struct Item { int a; };
typedef std::list<Item*, GameAlloc<Item*> > ItemList;
struct PtrArr {
  Elem** data;
  int count;
  ~PtrArr() { if (data) Mem_FreeOrRelease(data, DAT_011e86d8); }
};
namespace DirectX {
struct GenericInput {
  int pad_4[7];
  ItemList listA;   // 0x20
  PtrArr arr;       // 0x2c
  ItemList listB;   // 0x34
  virtual ~GenericInput();
};
}
extern DirectX::GenericInput* g_genericInput;

// FUNCTION: 00bce680 ??1GenericInput@DirectX@@UAE@XZ
DirectX::GenericInput::~GenericInput() {
  g_genericInput = 0;
  for (int i = 0; i < arr.count; i++) {
    arr.data[i]->Shutdown();
    delete arr.data[i];
  }
}
