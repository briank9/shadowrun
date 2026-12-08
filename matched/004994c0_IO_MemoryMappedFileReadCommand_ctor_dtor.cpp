// STATUS: 53.1% list/owner/EH match; base-ctor arg scheduling (chunk base computed before length) and loop `++v` not fused (orig load/add/store) differ - likely LTCG-inlined helpers
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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

struct V { int a; };
typedef std::list<V, GameAlloc<V> > List;

struct Chunk {
    unsigned v;         // +0x0
    int pad[9];
};

struct MappedFile {
    int pad_0[4];
    Chunk* chunks;      // +0x10
    int pad_14[4];
    int handle;         // +0x24
    Chunk* At(int i) { return &chunks[i]; }
    unsigned Base(int i) { Chunk* c = At(i); return c->v & 0xffff0000; }
};

namespace IO {
struct ReadCommand {
    int pad_4[7];
    ReadCommand(int h, int offset, int length, unsigned base, int p5);
    virtual ~ReadCommand();
};

struct MemoryMappedFileReadCommand : ReadCommand {
    MappedFile* owner;  // +0x20
    List list;          // +0x24
    MemoryMappedFileReadCommand(MappedFile* f, int first, int last, int p5);
};

// FUNCTION: 004994c0
MemoryMappedFileReadCommand::MemoryMappedFileReadCommand(MappedFile* f, int first, int last, int p5)
    : ReadCommand(f->handle, first * 0x50000, (last - first + 1) * 0x50000,
                  f->chunks[first].v & 0xffff0000, p5)
{
    owner = f;
    if (first <= last) {
        int n = last - first + 1;
        int i = first;
        do {
            f->At(i)->v++;
            ++i;
        } while (--n);
    }
}
}
