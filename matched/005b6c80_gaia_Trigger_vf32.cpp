// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Per-frame update of a trigger: checks its conditions, then runs its actions, all at once or one after the other, and may start again after a random time.
// NAME: gaia::Trigger::Update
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

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Fire();                          // 0x10
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual bool Run();                           // 0xc8
  virtual void v51(); virtual void v52(); virtual void v53();
  virtual void Reset();                         // 0xd8
  virtual bool Ready();                         // 0xdc
};

typedef std::vector<Obj*, GameAlloc<Obj*> > ObjVec;

struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;                          // 0x126deec
int Rand_NextWord();                            // 0x487f60
extern const float g_randScale;                 // 0x126e4b8

inline float Rand01() {
  return (float)(int)(Rand_NextWord() & 0xffffff) * g_randScale;
}

namespace Adept {
struct AIInterface : Obj {
  bool vf32();                                  // 0x50afd0
};
}

namespace gaia {
struct Trigger : Adept::AIInterface {
  char pad_04[0x25 - 0x4];
  bool f25;
  bool f26;
  char pad_27[0x30 - 0x27];
  bool f30;
  bool f31;
  float f34;
  float f38;
  char pad_3c[0x60 - 0x3c];
  double f60;
  bool f68;
  bool f69;
  bool f6a;
  bool f6b;
  char pad_6c[0x78 - 0x6c];
  ObjVec v78;
  ObjVec v88;
  ObjVec v98;
  ObjVec va8;
  ObjVec::iterator fb8;
  bool vf32();
};

// FUNCTION: 005b6c80
bool Trigger::vf32() {
  Adept::AIInterface::vf32();
  if (f68) Reset();
  v78.clear();
  f26 = false;
  if (!f30) return true;
  if (f60 >= 0.0 && f60 <= g_clock->time) Fire();
  if (!f25) {
    ObjVec::iterator it;
    for (it = v88.begin(); it != v88.end(); ++it) (*it)->Run();
    bool ok = true;
    for (it = v98.begin(); it != v98.end(); ++it) ok &= (*it)->Ready();
    if (ok && !f25) {
      for (it = va8.begin(); it != va8.end(); ++it) (*it)->Fire();
      f25 = true;
      f26 = true;
    }
  }
  if (f6a) {
    f25 = true;
    f26 = true;
    f6a = false;
  }
  double now;
  if (f26 && f31) {
    for (ObjVec::iterator it = va8.begin(); it != va8.end(); ++it) {
      (*it)->Run();
      v78.push_back(*it);
    }
    now = g_clock->time;
  } else {
    if (!f25) return true;
    if (f31) return true;
    if (f26) fb8 = va8.begin();
    while (fb8 != va8.end()) {
      v78.push_back(*fb8);
      if (!(*fb8)->Run()) break;
      if (!f30) { ++fb8; break; }
      ++fb8;
    }
    if (fb8 != va8.end()) return true;
    if (!(f60 < 0.0)) goto done;
    now = g_clock->time;
  }
  f60 = (f38 - f34) * Rand01() + f34 + now;
done:
  if (f6b) f30 = false;
  return true;
}
}
