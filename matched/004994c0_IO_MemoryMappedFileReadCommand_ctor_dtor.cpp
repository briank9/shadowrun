// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Builds the read command for a range of 320 KB chunks of a memory mapped file and takes a reference on every chunk in the range.
// NOTE: J_ is a value join without code; it only steers instruction order.
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
    volatile unsigned v;  // +0x0 state word: base address in the high half, reference count in the low bits
    int pad[9];
    unsigned Base() const { return v & 0xffff0000; }
    void AddRef() { unsigned n = v + 1; v = n; }
};

struct MappedFile {
    int pad_0[4];
    Chunk* chunks;      // +0x10
    int pad_14[4];
    int handle;         // +0x24
    Chunk* At(int i) { return &chunks[i]; }
    unsigned Base(int i) { return chunks[i].Base(); }
};

namespace IO {
struct ReadCommand {
    int pad_4[7];
    ReadCommand(int h, int offset, int length, int base, unsigned p5);
    virtual ~ReadCommand();
};

struct MemoryMappedFileReadCommand : ReadCommand {
    MappedFile* owner;  // +0x20
    List list;          // +0x24
    MemoryMappedFileReadCommand(MappedFile* f, int first, int last, int p5);
};

// FUNCTION: 004994c0
MemoryMappedFileReadCommand::MemoryMappedFileReadCommand(MappedFile* f, int first, int last, int p5)
    : ReadCommand(J_(f->handle), first * 0x50000, (last - first + 1) * 0x50000,
                  f->Base(first), p5)
{
    owner = f;
    for (int i = first; i <= last; i++) f->chunks[i].AddRef();
}
}
