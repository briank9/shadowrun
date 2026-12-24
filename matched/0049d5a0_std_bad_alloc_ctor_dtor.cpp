// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Registers the class of resources that can be kept in memory and creates their cache.
// NAME: IO::Cachable::RegisterClass
#define _SECURE_SCL 0
#include <map>
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern "C" __declspec(dllimport) void* __stdcall EncodePointer(void* p);
void Cache_ReleaseAll();                              // 0x49c630
extern void* g_01277958;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
extern void* g_regHeap;
extern void* g_nodeHeap;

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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_nodeHeap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_nodeHeap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};
extern int g_01268cf0;
extern char g_00f1cc88[];

struct ClassData {
    virtual void v0();
    int pad_4[7];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct NodeClassData : ClassData {
    int f_20;
    NodeClassData(const WString& name, int a1, int a2, int a3, int a4, int a5)
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = 0; }
    virtual void v0();
};
extern NodeClassData* g_classData;

struct Val { int a[4]; };
typedef std::map<int, Val, std::less<int>, GameAlloc<std::pair<const int, Val> > > RegMap;

struct Lock {
    int cs[6];
    int owner;
    Lock() { InitializeCriticalSection(cs); owner = 0; }
};

struct Registry {
    RegMap map;
    Lock lock;
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_regHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};
extern Registry* g_registry;

// FUNCTION: 0049d5a0
void Init_IO_Cachable_ClassData()
{
    g_classData = new NodeClassData(WString(L"IO::Cachable"), g_01268cf0, 5, 4, 0, (int)g_00f1cc88);
    g_01277958 = EncodePointer((void*)Cache_ReleaseAll);
    g_registry = new Registry;
}
