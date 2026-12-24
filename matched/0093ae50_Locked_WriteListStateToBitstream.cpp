// STATUS: 89.0% length and frame size exact; left: slot of the first lock object ([esp+18] instead of [esp+30]) and of the tag byte, one push/store order, one reload placed one compare early
// NOTE: no-code knobs: volatile local cv keeps the entry in memory as the original does, volatile fields of FLock keep its dead stores, J_ joins
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <list>
#include <new>
struct CRITICAL_SECTION { int d[6]; };
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
template<class T> __forceinline T J_(T x) { return x ? x : x; }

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

struct Stream {
  void WriteBytes(void* src, int bits);   // 0x65d5d0
  void WriteBits(void* src, int bits);    // 0x65d700
};

inline void WriteTag(Stream* m, char t) { m->WriteBytes(&t, 8); }

struct Change {
  virtual void Destroy(int flags);
  virtual int GetType();
  virtual void Encode(Stream* s);
  virtual void v03();
  virtual void Apply();
  int pad_4;
  int seq;
};

typedef std::list<Change*, GameAlloc<Change*> > L;

struct LockedList {
  L l;
  CRITICAL_SECTION cs;
  bool Empty() {
    EnterCriticalSection(&cs);
    bool r = l.empty();
    LeaveCriticalSection(&cs);
    return r;
  }
};

struct Lock {
  LockedList* o;
  L::iterator cur;
  Lock(LockedList* p) : o(p) { EnterCriticalSection(&o->cs); }
  ~Lock() { LeaveCriticalSection(&o->cs); }
  void First() { cur = o->l.begin(); }
  bool More() { return cur != o->l.end(); }
  void Erase() { cur = o->l.erase(cur); }
};
struct FLock { LockedList* volatile o; void* volatile cur; };
inline Change* Front(LockedList* list) { FLock lk; lk.o = list; EnterCriticalSection(&list->cs); L::iterator it = list->l.begin(); Change* r = *it; lk.cur = it._Mynode(); LeaveCriticalSection(&list->cs); return r; }
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  bool Any() const { return f9 != 0 || fa != 0 || fb != 0; }
  int Lev() const { return f6c; }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return o->Any() && level >= o->Lev();
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

// FUNCTION: 0093ae50
bool __cdecl Locked_WriteListStateToBitstream(LockedList* list, Stream* m, char apply, char* done)
{
  *done = 1;
  if (J_(list)->Empty()) return false;
  Change* first = Front(J_(list));
  int seq = first->seq;
  m->WriteBits(&seq, 0x20);
  int count = 0; Change* volatile cv;
  do {
    L tmp;
    {
      Lock lk(list);
      lk.cur = list->l.begin();
      while (lk.cur != list->l.end() && count < 10) {
        cv = *lk.cur;
        tmp.push_back((Change* const&)cv);
        lk.cur = list->l.erase(lk.cur);
        count++;
      }
    }
    for (L::iterator it = tmp.begin(); it != tmp.end(); ) {
      WriteTag(m, (char)0x55);
      Change* c = *it; cv = c;
      int type = c->GetType();
      m->WriteBits(&type, 0x20);
      c->Encode(m);
      if (apply) {
        static LogSlot* s_p;
        LogSlot* p = s_p;
        if (p == 0) {
          CritSect_EnterAddRef();
          p = s_p;
          if (p == 0) {
            static LogSlot s_slot(0, "stateofworldapply");
            p = &s_slot;
            s_p = p;
          }
          CritSection_ReleaseRef();
        }
        LogObj* o = p->obj; c = cv; if (o->Any() && p->level >= o->Lev()) Log_PrintFormatted(p, "Apply State Change: %d", c->seq);
        c->Apply();
      }
      it = tmp.erase(it);
      c->Destroy(1);
    }
  } while (!list->Empty() && count < 10);
  *done = list->Empty();
  char tag = (char)0xaa;
  m->WriteBytes(&tag, 8);
  return true;
}
