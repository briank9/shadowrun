// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Attaches a child object to a parent: adds the id of the child to the list of the parent, links the two objects and copies a flag from the source.
// FUNCTION: 005a7030
#define _SECURE_SCL 0
#include <list>
#include <new>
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

typedef std::list<int, GameAlloc<int> > List;

struct Obj {
  virtual void v0();
};
#define V10(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); \
  virtual void p##5(); virtual void p##6(); virtual void p##7(); virtual void p##8(); virtual void p##9();
struct Ent;
struct Ent {
  V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g)
  virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4();
  virtual void h5(); virtual void h6(); virtual void h7(); virtual void h8();
  virtual void AddChild(Ent* c);          // 0x13c
  V10(i) V10(j)
  virtual void j10(); virtual void j11(); virtual void j12(); virtual void j13();
  virtual void SetParent(Ent* p);         // 0x1a0
  int field4;
  char pad_8[0x84 - 8];
  unsigned handle;                        // 0x84
  char pad_88[0xc8 - 0x88];
  char flag;                              // 0xc8
  char pad_c9[0x178 - 0xc9];
  List children;                          // 0x178
  char pad_184[0x1a4 - 0x184];
  int pending;                            // 0x1a4
};

struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(const unsigned& h0) {
  volatile HandleEntry* q = &g_HandleTable[h0 & 0xffff]; Ent* o = q->obj; unsigned t = q->tag; volatile HandleEntry e; e.obj = o; unsigned hh = h0; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return e.obj; return 0;
}
struct Src { char pad[0x63]; char flag; };

bool Obj_AttachLookupChild(Src* src, Ent* child, Ent* parent) {
  Ent* c = Resolve(child->handle);
  List& l = parent->children; int id; if (c) id = c->field4; else id = 0; l.push_back(id);
  parent->AddChild(c);
  c->SetParent(parent);
  c->flag = src->flag;
  parent->pending--;
  return true;
}
