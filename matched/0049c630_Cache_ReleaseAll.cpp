// STATUS: MATCH
// IsValid reads e.obj NON-volatile ((HandleEntry&)e).obj so the next Get reuses the reloaded handle; key args via forceinline helpers loading lo before hi.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Lets go of all resources in the cache and notes the start and the end of this in the log.
// NAME: ResourceCache_ReleaseAll
#define _SECURE_SCL 0
#include <map>
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
    int Lvl() const { return cfg->level; } bool Enabled2() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_logStart;    // 0x1277988
extern LogChannel* g_logEnd;      // 0x1277974

#define GET_LOG(ch, g) \
    LogChannel* ch = g; \
    if (!ch) { \
        LogLock(); \
        ch = g; \
        if (!ch) { \
            static LogChannel s_ch(1, "cacheclean"); \
            ch = &s_ch; \
            g = ch; \
        } \
        LogUnlock(); \
    }

struct Key64 { unsigned lo, hi; };
struct Obj {
    char pad_0[0xc];
    long rc;                    // +0xc
    Key64 key;                  // +0x10
    Key64 Key() const { return key; }
    const Key64& KeyRef() const { return key; }
    void Destroy_0046d8c0();             // 0x46d8c0
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct TableRef {
    unsigned h;
    __forceinline bool IsValid() const {
        volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
        Obj* o = q->obj; unsigned t = q->tag;
        volatile HandleEntry e;
        e.obj = o; e.tag = t;
        unsigned hh = h;
        unsigned __int64 a = ((HandleEntry&)e).tag;
        unsigned __int64 b = hh;
        Obj* r = 0; if (a == b) r = ((HandleEntry&)e).obj; return r != 0;
    }
    __forceinline Obj* Get() const {
        volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
        Obj* o = q->obj; unsigned t = q->tag;
        volatile HandleEntry e;
        e.obj = o;
        unsigned hh = h;
        e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = hh;
        if (a == b) return e.obj;
        return 0;
    }
    __forceinline Obj* GetPre() const {
        volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
        Obj* o = q->obj; unsigned t = q->tag;
        unsigned hh = h;
        volatile HandleEntry e;
        e.obj = o; e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = hh;
        if (a == b) return e.obj;
        return 0;
    }
};

struct Val {
    TableRef ref;               // +0x18
    int d;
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
typedef std::map<unsigned __int64, Val, std::less<unsigned __int64>, GameAlloc<std::pair<const unsigned __int64, Val> > > Map;
struct Lock {
    char cs[0x18];
    long count;                 // +0x18
    void Acquire() { EnterCriticalSection(cs); InterlockedIncrement(&count); }
    void Release() { InterlockedDecrement(&count); LeaveCriticalSection(cs); }
};
struct Cache {
    Map items;
    Lock lock;                  // +0xc
};
Map::iterator EraseIt(Map* m, Map::iterator it);
struct Guard {
    Cache* c;
    Map::iterator it;
    Guard(Cache* cache) {
        c = cache;
        cache->lock.Acquire();
        it = cache->items.begin();
    }
    ~Guard() { c->lock.Release(); }
};

struct Registry {
    int Find(Key64 key, int x);   // 0x485d10
    int Find2(unsigned lo, unsigned hi, int x);
};
struct Resource {
    int pad[14];
    Resource(const Key64* key, int a, int b);   // 0x489c90
    ~Resource();                                           // 0x489820
};

#define REGFIND(r, k) r->Find(k, 0)
static __forceinline int HasK(Registry* r, const Key64& k) { unsigned lo = k.lo; unsigned hi = k.hi; return r->Find2(lo, hi, 0); }
static __forceinline int HasLo(Registry* r, Obj* o) { unsigned lo = o->key.lo; unsigned hi = o->key.hi; return r->Find2(lo, hi, 0); }
extern Cache* g_cache;          // 0x127795c
extern bool g_releasing;        // 0x1277964

// FUNCTION: 0049c630
void Cache_ReleaseAll(Registry* reg)
{
    {
        GET_LOG(ch, g_logStart);
        if (ch->Enabled2())
            Log_FormatMessage(ch, "Start Release Caches");
    }
    g_releasing = true;
    bool done;
    do {
        Guard g(g_cache);
        done = true;
        while (g.it != g.c->items.end()) {
            TableRef& r = g.it->second.ref;
            if (r.IsValid()) {
                Obj* o = r.Get();
                if (reg && !HasLo(reg, o)) {
                    ++g.it;
                    continue;
                }
                Obj* o2 = r.Get();
                if (InterlockedDecrement(&o2->rc) == 0) {
                    o2->Destroy_0046d8c0();
                    r.h = 0;
                    done = false;
                } else {
                    ++g.it;
                    done = false;
                    continue;
                }
            }
            g.it = g.c->items.erase(g.it);
        }
    } while (!done);
    {
        Guard g(g_cache);
        while (g.it != g.c->items.end()) {
            Obj* o = g.it->second.ref.GetPre();
            if (reg) {
                const Key64& k = o->key;
                if (HasK(reg, k))
                    Resource(&k, 0, 1);
            }
            ++g.it;
        }
        g_releasing = false;
        GET_LOG(ch, g_logEnd);
        if (ch->Enabled())
            Log_FormatMessage(ch, "Finished Release Caches");
    }
}
