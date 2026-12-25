// STATUS: MATCH
// DOES: [Audio] Routes voice chat from one client to another, directly or through a repeater client, and marks the receiver in the voice map. Logs missing or used repeaters at most every 5 seconds.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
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

struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Threshold() const { return f6c; }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Threshold();
  }
  bool EnabledOOL() const;     // 0x43e760 (out-of-line copy of Enabled)
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define LOG_VOICE(EN, level, ...) { \
  static LogSlot* volatile cached; \
  LogSlot* log = cached; \
  if (log == 0) { \
    CritSect_EnterAddRef(); \
    log = cached; \
    if (log == 0) { \
      static LogSlot slot(level, "voice"); \
      log = &slot; \
      cached = log; \
    } \
    CritSection_ReleaseRef(); \
  } \
  if (log->EN()) Log_PrintFormatted(log, __VA_ARGS__); \
}

#define LOG_VOICER(EN, level, ...) { \
  static LogSlot* volatile cached; \
  LogSlot* log = cached; \
  if (log == 0) { \
    CritSect_EnterAddRef(); \
    log = cached; \
    if (log == 0) { \
      static LogSlot slot(level, "voice"); \
      log = &slot; \
      cached = log; \
    } \
    CritSection_ReleaseRef(); \
  } \
  if (log->EN()) { Client* r = rep; Log_PrintFormatted(log, __VA_ARGS__); } \
}

struct Named {
  virtual void BuildName();
  char name[1];
  char* Name() { if (name[0] == 0) BuildName(); return name; }
  char* NameOOL();             // 0x4d3430 (out-of-line copy of Name)
};

struct Client {
  char pad_0[0x48];
  Named named;                 // +0x48
  char pad_50[0xdc - 0x50];
  unsigned id;                 // +0xdc
  char pad_e0[0x1b1 - 0xe0];
  bool isServer;               // +0x1b1
  char pad_1b2[0x1c0 - 0x1b2];
  unsigned conn;               // +0x1c0
  unsigned Id() const { return id; }
  bool IsServer() const { return isServer; }
  unsigned Conn() const { return conn; }
};

struct Router {
  Client* FindRepeater(Client* src, Client* dst);   // 0x648de0
};

typedef std::map<Client*, unsigned, std::less<Client*>, GameAlloc<std::pair<Client* const, unsigned> > > VoiceMap;
struct Timer { char pad_0[0x30]; double now; };
extern Timer* g_timer;         // 0x126deec

struct VoiceMgr {
  char pad_0[0x10];
  double times[0x400];         // +0x10
  void TryPlayLine(Router* router, Client* src, Client* dst, VoiceMap* m);
};

inline bool HasBit(unsigned v, unsigned b) { return (v & (1 << b)) != 0; }
// FUNCTION: 004d82f0
void VoiceMgr::TryPlayLine(Router* router, Client* src, Client* dst, VoiceMap* m) {
  Client* rep = router->FindRepeater(src, dst);
  unsigned a = src->id; unsigned b = dst->id;
  unsigned idx = a * 32 + b;
  if (idx > 0x3ff) idx = 0x3ff;
  double now = g_timer->now;
  if (rep == 0) {
    if (now - times[idx] > 5.0) {
      if (src->IsServer()) {
        LOG_VOICE(Enabled, 1, "Voice> No repeater found for Client #%u [connectivity 0x%0x, server, %s] to Client #%u [%s]",
                  a, src->Conn(), src->named.Name(), dst->Id(), dst->named.Name());
      } else {
        LOG_VOICE(Enabled, 1, "Voice> No repeater found for Client #%u [connectivity 0x%0x, %s] to Client #%u [%s]",
                  a, src->Conn(), src->named.Name(), dst->Id(), dst->named.Name());
      }
      times[idx] = now;
    }
    return;
  }
  if (rep != dst) {
    if (now - times[idx] > 5.0) {
      if (src->IsServer()) {
        LOG_VOICER(EnabledOOL, 0, "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [server, %s, connectivity 0x%0x] to Client #%u [%s]", r->Id(), r->named.NameOOL(), r->Conn(), src->Id(), src->named.NameOOL(), src->Conn(), dst->Id(), dst->named.NameOOL());
      } else {
        LOG_VOICER(EnabledOOL, 0, "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [%s, connectivity 0x%0x] to Client #%u [%s]", r->Id(), r->named.NameOOL(), r->Conn(), src->Id(), src->named.NameOOL(), src->Conn(), dst->Id(), dst->named.NameOOL());
      }
      times[idx] = now;
    }
  }
  VoiceMap::iterator it; it = m->find(rep);
  if (it == m->end()) (*m)[rep] = 1 << b;
  else if (!HasBit(it->second, b)) (*m)[rep] = it->second | (1 << b);
}
