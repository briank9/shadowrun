// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Sends the whole present state of the world to a player who joins.
// NAME: Net_SendFullWorldState
#define _SECURE_SCL 0
#include <list>
#include <new>
#include <windows.h>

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

struct V { int a;  };
typedef std::list<V, GameAlloc<V> > L;


namespace Netlib {
struct Bitstream {
    virtual ~Bitstream();
    char pad4[0x31];
    char sent;
    char pad36[2];
    void Begin(int a);
    void End();
};
}
namespace Adept {
struct NetMessage : Netlib::Bitstream {
    unsigned char type;
    unsigned char buffer[0x4000];
    NetMessage(unsigned char t);
    virtual ~NetMessage();
};
}
struct LockedList {
    L l;
    CRITICAL_SECTION cs;
    int extra;
    LockedList() { InitializeCriticalSection(&cs); }
    ~LockedList() { DeleteCriticalSection(&cs); }
};
struct CbEntry { void (__cdecl *fn)(LockedList*); int a; int b; };
extern CbEntry g_cbTable[23];
struct NetSender { void Wrap(void* dest, Adept::NetMessage* m, int a, int b, int c, int d); };
extern NetSender* g_netSender;
char __cdecl Locked_WriteListStateToBitstream(LockedList* list, Adept::NetMessage* m, int n, char* done);

// FUNCTION: 0093b1a0
void Net_DrainWrapperMessages(void* dest)
{
    LockedList list;
    for (CbEntry* e = g_cbTable; (int)e < (int)(g_cbTable + 23); ++e) e->fn(&list);
    char done = 0;
    do {
        Adept::NetMessage m(0x35);
        m.Begin(0);
        char r = Locked_WriteListStateToBitstream(&list, &m, 0, &done);
        m.End();
        m.sent = 1;
        if (r) g_netSender->Wrap(dest, &m, 1, 0, 0, 0);
    } while (!done);
}
