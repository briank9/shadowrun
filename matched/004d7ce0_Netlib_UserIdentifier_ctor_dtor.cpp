// STATUS: MATCH
// NAME: VoiceManager::ProcessMuteList (from its own log text)
// DOES: [Voice chat] Checks for every remote talker which local players have muted them, and passes the result on to the two network sessions and the talker list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;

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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

typedef std::map<unsigned __int64, unsigned, std::less<unsigned __int64>, GameAlloc<std::pair<const unsigned __int64, unsigned> > > TalkerMap;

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
  int Level() const { return level; }
  bool Enabled() const {
    LogObj* o = obj;
    if (o->f9 || o->fa || o->fb) {
      int threshold = o->Threshold();
      if (Level() >= threshold) return true;
    }
    return false;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct IXHVEngine {
  virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
  virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
  virtual void f08(); virtual void f09(); virtual void f0a();
  virtual void f0b();
  virtual long __stdcall GetRemoteTalkers(unsigned* count, unsigned __int64* talkers);
};

#define LOG_VOICE(level, ...) do { \
  static LogSlot* cached; \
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
  if (log->Enabled()) Log_PrintFormatted(log, __VA_ARGS__); \
} while (0)

void Network_EnterLock();
void Network_CheckLockHoldTime();
struct LockGuard {
  LockGuard() { Network_EnterLock(); }
  ~LockGuard() { Network_CheckLockHoldTime(); }
};

typedef unsigned __int64 XUID;
extern "C" unsigned __stdcall XUserMuteListQuery(unsigned index, XUID remote, int* muted);

struct IdentifierData {
  char text[0x44];
  unsigned lo, hi;
  IdentifierData() { text[0] = 0; }
};
struct UserIdentifier : IdentifierData {
  virtual void Refresh();
  void Set(XUID xuid) {
    lo = (unsigned)xuid;
    hi = (unsigned)(xuid >> 32);
    Refresh();
  }
};

struct Unit;
struct Hive {
  char pad[0x68];
  int state;
  bool Has(const UserIdentifier& id);
  Unit* Get(const UserIdentifier& id);
};
extern Hive g_hive1, g_hive2;  // 0x1940160, 0x193e520

struct LocalTalker {
  bool registered;
  bool IsRegistered() const { return registered; }
  char pad_1[0x6b];
};

struct VoiceMgr {
  char pad_0[0x2010];
  IXHVEngine* engine;
  int count;
  LocalTalker local[1];
  char pad_2084[0xc];
  TalkerMap talkers;
  void SyncHiveTransactionBits(Hive* hive, Unit* unit, unsigned mask);
  void ProcessMuteList();
};

// FUNCTION: 004d7ce0
void VoiceMgr::ProcessMuteList() {
  if (!engine) {
    LOG_VOICE(1, "VoiceManager::ProcessMuteList -- XHV engine not created");
    return;
  }

  LockGuard lock;
  XUID remote[15];
  unsigned n = sizeof(remote) / sizeof(remote[0]);
  long hr = engine->GetRemoteTalkers(&n, remote);
  if (hr >= 0) {
    LOG_VOICE(1, "GetRemoteTalkers succeeded -> %u remote talkers", n);
  } else {
    LOG_VOICE(3, "GetRemoteTalkers failed, hr=0x%x", hr);
  }

  for (unsigned i = 0; i < n; ++i) {
    XUID xuid = remote[i];
    TalkerMap::iterator it = talkers.find(xuid);
    unsigned previous = it->second;
    unsigned mask = 0;
    for (int j = 0; j < count; ++j) {
      if (local[j].IsRegistered()) {
        int muted;
        unsigned result = XUserMuteListQuery(j, xuid, &muted);
        if (result == 0) {
          LOG_VOICE(1, "XUserMuteListQuery(%d, 0x%I64x) -> %s", j, xuid, muted ? "true" : "false");
        } else {
          LOG_VOICE(3, "XUserMuteListQuery(%d, 0x%I64x) failed, dwResult=0x%x", j, xuid, result);
          muted = 0;
        }
        if (muted) mask |= 1 << j;
      }
    }

    UserIdentifier id;
    id.Set(xuid);
    if (g_hive1.state == 7 && g_hive1.Has(id)) {
      Unit* unit = g_hive1.Get(id);
      SyncHiveTransactionBits(&g_hive1, unit, mask);
    }
    if (g_hive2.state == 7 && g_hive2.Has(id)) {
      Unit* unit = g_hive2.Get(id);
      SyncHiveTransactionBits(&g_hive2, unit, mask);
    }
    previous = (previous & 0xffffff00) | mask;
    // FILLER: the volatile store keeps the find() iterator and the talker pointer in separate stack slots
    *(volatile unsigned*)&talkers[xuid] = previous;
  }
}
