// STATUS: 44.9% Inlined QueryMute directly into loop (shares $S1 static guard bits 0x20/0x40), initialized muted=0, and simplified count increment; frame 0x30 vs 0x3c still differs.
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
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Threshold();
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct IXHVEngine {
  virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
  virtual void f04();
  virtual long __stdcall StartRemoteProcessingModes(unsigned __int64 xuid, int* mode, unsigned count);
  virtual void f06(); virtual void f07(); virtual void f08(); virtual void f09();
  virtual long __stdcall RegisterRemoteTalker(unsigned __int64 xuid, void*, unsigned, unsigned);
};

struct GamerTag {
  virtual void Fill();
  char buf[0x10];
  const char* Get() { if (buf[0] == 0) Fill(); return buf; }
};

struct Talker {
  char pad_0[0x58];
  GamerTag tag;
  char pad_6c[0xa0 - 0x58 - sizeof(GamerTag)];
  unsigned __int64 xuid;
};

struct Hive { char pad[0x68]; int state; };
unsigned __stdcall XUserMuteListQuery(unsigned user, unsigned __int64 xuid, int* muted); // 0xbbb32c

struct VoiceMgr {
  char pad_0[0x2010];
  IXHVEngine* engine;
  int localCount;
  char pad_2018[0x2090 - 0x2018];
  TalkerMap talkers;
  void SyncHiveTransactionBits(Hive*, Talker*, unsigned); // 0x4d4e90
  void RegisterRemoteTalker(Hive* hive, Talker* t);
};

#define VOICE_LOG(severity, ...) { \
  static LogSlot* s_p; \
  LogSlot* l = s_p; \
  if (l == 0) { \
    CritSect_EnterAddRef(); \
    l = s_p; \
    if (l == 0) { \
      static LogSlot s_slot(severity, "voice"); \
      l = &s_slot; \
      s_p = l; \
    } \
    CritSection_ReleaseRef(); \
  } \
  if (l->Enabled()) Log_PrintFormatted(l, __VA_ARGS__); \
}

__forceinline int QueryMute(Talker* t, int i, const unsigned __int64& xuid) {
  int muted = 0;
  unsigned result = XUserMuteListQuery(i, xuid, &muted);
  if (result == 0) {
    VOICE_LOG(1, "XUserMuteListQuery(%d, %I64x) {gamerTag=%s} -> %s", i, xuid, t->tag.Get(), muted ? "true" : "false");
  } else {
    VOICE_LOG(3, "XUserMuteListQuery(%d, %I64x) {gamerTag=%s} failed, dwResult=%x", i, xuid, t->tag.Get(), result);
    muted = 0;
  }
  return muted;
}

// FUNCTION: 004d7310 ?RegisterRemoteTalker@VoiceMgr@@QAEXPAUHive@@PAUTalker@@@Z
void VoiceMgr::RegisterRemoteTalker(Hive* hive, Talker* t)
{
  if (!engine) {
    VOICE_LOG(1, "VoiceManager::RegisterRemoteTalker -- XHV engine not created");
    return;
  }
  unsigned __int64 xuid = t->xuid;
  // Low byte holds the local mute mask, the next byte counts registrations.
  unsigned v;
  TalkerMap::iterator it;
  it = talkers.find(xuid);
  if (it == talkers.end()) {
    long hr = engine->RegisterRemoteTalker(xuid, 0, 0, 0);
    if (hr >= 0) {
      VOICE_LOG(1, "Registered remote talker, xuid=%I64x, gamerTag=%s", xuid, t->tag.Get());
    } else {
      VOICE_LOG(3, "RegisterRemoteTalker(%I64x) {gamerTag=%s} failed, hr=%x", xuid, t->tag.Get(), hr);
    }
    int mode = 2;
    IXHVEngine* e = engine;
    hr = e->StartRemoteProcessingModes(*(volatile unsigned __int64*)&xuid, &mode, 1);
    if (hr >= 0) {
      VOICE_LOG(1, "Started remote processing mode, xuid=%I64x, mode=%d", xuid, mode);
    } else {
      VOICE_LOG(3, "StartRemoteProcessingModes(%I64x, %x) {gamerTag=%s} failed, hr=%x", xuid, mode, t->tag.Get(), hr);
    }
    v = 0;
    for (int i = 0; i < localCount; ++i) {
      int muted = 0;
      unsigned result = XUserMuteListQuery(i, xuid, &muted);
      if (result == 0) {
        VOICE_LOG(1, "XUserMuteListQuery(%d, %I64x) {gamerTag=%s} -> %s", i, xuid, t->tag.Get(), muted ? "true" : "false");
      } else {
        VOICE_LOG(3, "XUserMuteListQuery(%d, %I64x) {gamerTag=%s} failed, dwResult=%x", i, xuid, t->tag.Get(), result);
        muted = 0;
      }
      if (muted) v |= 1u << i;
    }
    v |= 0x100;
  } else {
    unsigned old = it->second;
    v = (old & 0xffff00ff) | ((old + 0x100) & 0xff00);
  }
  if (hive->state == 7)
    SyncHiveTransactionBits(hive, t, v & 0xff);
  talkers[xuid] = v;
}

#undef VOICE_LOG
