// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Stops the path thread and deletes the searches that were given up.
// NAME: gaia::PathManager::~PathManager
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

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION_* cs);

namespace Generic {
struct Thread {
    char pad_4[0xc - 4];
    void* hThread;          // +0x0c
    int pad_10;
    int stop;               // +0x14
    virtual ~Thread();
    void WaitAndCloseHandle();
};
struct TriggeredThread : Thread {
    int pad_18;
    void* hEvent;           // +0x1c
    virtual ~TriggeredThread() { CloseHandle(hEvent); }
};
}


namespace gaia {
struct PathJob { ~PathJob(); };
struct AIMap { ~AIMap(); };

template<class T> inline void Destroy(T* ptr) {
    if (ptr) {
        ptr->~T();
        Mem_FreeOrRelease(ptr, DAT_011e86d8);
    }
}
typedef std::vector<PathJob*, GameAlloc<PathJob*> > JobList;
typedef std::vector<AIMap*, GameAlloc<AIMap*> > MapList;

struct PathManager : Generic::TriggeredThread {
    JobList* waiting;
    JobList* jobs;
    MapList* queue;
    MapList* maps;
    CRITICAL_SECTION_ jobLock, mapLock;
    virtual ~PathManager();
};
extern PathManager* g_pathManager;

// FUNCTION: 00584180
PathManager::~PathManager() {
    SetEvent(hEvent);
    stop = 1;
    SetEvent(hEvent);
    if (hThread)
        WaitAndCloseHandle();

    if (jobs) {
        JobList::iterator it = jobs->begin();
        while (it != jobs->end()) {
            Destroy(*it);
            it = jobs->erase(it);
        }
    }
    Destroy(waiting);
    Destroy(jobs);

    if (maps) {
        MapList::iterator it = maps->begin();
        while (it != maps->end()) {
            Destroy(*it);
            it = maps->erase(it);
        }
    }
    Destroy(queue);
    Destroy(maps);

    DeleteCriticalSection(&mapLock);
    DeleteCriticalSection(&jobLock);
    g_pathManager = 0;
}
}
