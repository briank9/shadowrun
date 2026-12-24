// STATUS: MATCH real VS2005 vector push_back (h shares the dead v slot) + _ReadWriteBarrier at the end of HandleSet ctor keeps the ctor stores before the vec loads
// Owner::Reset(v): vcall 0x1c4 with Obj_GetLazyChildA(1), store v, flush pending, push new HandleSet onto vector at +0x21c.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Gives a platoon a new task, such as capture, defend or regroup, and clears its old goals.
// NAME: sr::srPlatoon::SetTask
#define _SECURE_SCL 0
#include <vector>
#include <new>
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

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

struct ListNode;
struct HList {
  int alloc;
  ListNode* head;
  int size;
  HList() { head = _Buynode(); size = 0; }
  ~HList();
  ListNode* _Buynode();      // 0x46c750
};
struct HandleSet {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  HList list;
  int idx;
  HandleSet() : idx(-1) { _ReadWriteBarrier(); }
};

typedef HandleSet* Ty;
typedef std::vector<Ty, GameAlloc<Ty> > Vec;

void* __stdcall Obj_GetLazyChildA(int a);   // 0x5c7c20

struct Owner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
  virtual void v70(); virtual void v71(void* p);   // +0x1c4
  char pad_4[0x208 - 4];
  int f208;                    // +0x208
  char pad_20c[0x21c - 0x20c];
  Vec vec;                     // +0x21c
  void FlushPending();         // 0x846f70
  __forceinline void Add(HandleSet* w) { vec.push_back(w); }
  void Reset(int v);
};

// FUNCTION: 00847770
void Owner::Reset(int v)
{
  v71(Obj_GetLazyChildA(1));
  f208 = v;
  FlushPending();
  Ty h = new HandleSet();
  vec.push_back(h);
}
