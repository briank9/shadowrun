// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Destroys a resource catalog: writes its name to the resource log, deletes all resources in the set and frees the tables, the storage and the name.
// FUNCTION: 00486f50
#define _SECURE_SCL 0
#include <set>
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

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct String {
    char* s;
    String(const char* p);                 // 0x467360
    static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    ~String() { if (s != 0) { if (InterlockedDecrement((long*)(s - 4)) == 0) Free(s - 4); } }
};

struct LogObj {
    char pad_0[9];
    bool f9;
    bool fa;
    bool fb;
    char pad_c[0x60];
    int f6c;
};

struct LogStream;

struct LogSlot {
    LogObj* obj;
    int level;
    int pad_8;
    LogSlot(int level, const char* name);      // 0x473020
    LogStream* Begin(unsigned id);                   // 0x472250
    void WriteStr(LogStream* s, const String* ps);   // 0x472220
    void End(LogStream* s);                          // 0x4721c0
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

extern LogSlot* g_resLog;   // 0x126ded8

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_CRITICAL_SECTION*);
struct Lock {
    _CRITICAL_SECTION cs;
    ~Lock() { DeleteCriticalSection(&cs); }
};
struct Resource {
    ~Resource();
    void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct Entry {
    String name;
    int a, b;
    Resource* resource;
    int tag;
    bool operator<(const Entry& e) const;
};
typedef std::set<Entry, std::less<Entry>, GameAlloc<Entry> > Entries;
struct Buffer {
    void* data;
    int count;
    ~Buffer() { if (data) Mem_FreeOrRelease(data, DAT_011e86d8); }
};
struct Storage {
    char body[0x64];
    ~Storage();
};
__forceinline void Emit(LogSlot* q, const String* n, LogObj* o, bool first, int minLevel, int level) {
    LogStream* s = 0;
    if ((first || o->fa || o->fb) && q->level >= o->f6c) {
        s = q->Begin(0x69);
        if (s) q->WriteStr(s, n);
    }
    q->End(s);
}
struct Catalog {
    char pad[0xb0];
    String name;
    Storage storage;
    Buffer b0, b1, b2, b3;
    Entries entries;
    Lock guard;
    ~Catalog();
};

Catalog::~Catalog() {
    if (!g_resLog) {
        CritSect_EnterAddRef();
        static LogSlot s_slot(0, "resource");
        g_resLog = &s_slot;
        CritSection_ReleaseRef();
    }
    LogObj* o = g_resLog->obj;
    bool first = o->f9;
    if (first || o->fa || o->fb) {
        int minLevel = o->f6c;
        int level = g_resLog->level;
        if (level >= minLevel)
            Emit(g_resLog, &name, o, first, minLevel, level);
    }
    ScopedLock lock(&guard.cs);
    Entries::iterator end = entries.end();
    for (Entries::iterator it = entries.begin(); it != end; ++it)
        delete it->resource;
}
