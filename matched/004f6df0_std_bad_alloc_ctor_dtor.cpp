// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Creates the debug log channels, such as errors, voice, packets and connections.
// NAME: SpewLog_Initialize
#define _SECURE_SCL 0
#include <new>
#include <list>
#include <cstring>

void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_spewHeap;

struct Allocated {
    static void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_spewHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};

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
        void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_spewHeap);
        if (!p) throw std::bad_alloc();
        return (pointer)p;
    }
    pointer allocate(size_type n, const void*) { return allocate(n); }
    void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_spewHeap); }
    void construct(pointer p, const T& v) { new ((void*)p) T(v); }
    void destroy(pointer p) { p->~T(); }
    size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};

struct SpewSource;
struct Registry : std::list<SpewSource*, GameAlloc<SpewSource*> > {
    static void* operator new(unsigned n) { return Allocated::operator new(n); }
    Registry() throw() {}  // No unwind cleanup for registry construction.
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_spewHeap); }
};

extern Registry* g_registry;
struct SpewSource : Allocated {
    const char* name;
    bool muted, active;
    __forceinline SpewSource(const char* label) : name(label), muted(false), active(true) {
        g_registry->push_back(this);
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_spewHeap); }
};

extern char g_spewBuffer[255];
extern bool g_spewMuted[6];
extern SpewSource* g_defaultSource;
extern SpewSource* g_sources[8];
extern bool g_spewEnabled, g_initialized;

// FUNCTION: 004f6df0
void Spew_Initialize() {
    g_registry = new Registry;
    memset(g_spewMuted, 0, sizeof(g_spewMuted));
    memset(g_spewBuffer, 0, sizeof(g_spewBuffer));

    g_defaultSource = new SpewSource("NULL");
    g_sources[0] = new SpewSource("Header");
    g_sources[1] = new SpewSource("JoinLeave");
    g_sources[2] = new SpewSource("Error");
    g_sources[3] = new SpewSource("Voice");
    g_sources[4] = new SpewSource("TimeSync");
    g_sources[5] = new SpewSource("Packet");
    g_sources[6] = new SpewSource("Message");
    g_sources[7] = new SpewSource("Connection");
    g_spewEnabled = false;
    g_initialized = false;
}
