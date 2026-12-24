// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys a squad.
// NAME: sr::srSquad::~srSquad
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

void __stdcall eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void Obj_ClearPoison(void* p);                  // 0x4eaa00

inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct ObjArr {
    void* p;
    ~ObjArr() {
        void* q = p;
        if (q != 0) {
            eh_vector_destructor_iterator_(q, 4, *(int*)((char*)q - 4), Obj_ClearPoison);
            Mem_FreeOrRelease((char*)q - 4, DAT_011e86d8);
        }
    }
};

struct Link {
    int d[3];
    ~Link();                                    // 0x480fc0
};
struct Node {
    int pad[3];
    Link link;                                  // +0xc
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

namespace gaia {
struct Squad {
    virtual ~Squad();                           // 0x5a7790
    char pad_4[0x378 - 4];
};
}

namespace sr {
struct srSquad : gaia::Squad {
    Buf buf;                                    // +0x378
    int pad_37c;
    ObjArr arr;                                 // +0x380
    int pad_384[2];
    std::vector<int, GameAlloc<int> > v0;       // +0x38c
    std::vector<void*, GameAlloc<void*> > v1;   // +0x39c
    std::vector<Node*, GameAlloc<Node*> > v2;   // +0x3ac
    virtual ~srSquad();
};

// FUNCTION: 0084aaa0
srSquad::~srSquad()
{
    typedef std::vector<void*, GameAlloc<void*> >::iterator I1;
    typedef std::vector<Node*, GameAlloc<Node*> >::iterator I2;
    I1 e1 = v1.end();
    for (I1 it = v1.begin(); it != e1; ++it)
        Free(*it);
    I2 e2 = v2.end();
    for (I2 it = v2.begin(); it != e2; ++it)
        delete *it;
}
}
