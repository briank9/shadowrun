// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Voice chat] Takes another player out of voice chat.
// NAME: Adept::VoiceManager::UnregisterRemoteTalker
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
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct IXHVEngine {
  virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
  virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
  virtual void f08(); virtual void f09(); virtual void f0a();
  virtual long __stdcall UnregisterRemoteTalker(unsigned __int64 xuid);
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

struct VoiceMgr {
  char pad_0[0x2010];
  IXHVEngine* engine;
  char pad_2014[0x2090 - 0x2014];
  TalkerMap talkers;
  void UnregisterRemoteTalker(Talker* t);
};

// FUNCTION: 004d79e0
void VoiceMgr::UnregisterRemoteTalker(Talker* t) {
  if (engine == 0) {
    static LogSlot* s_p;
    LogSlot* l = s_p;
    if (l == 0) {
      CritSect_EnterAddRef();
      l = s_p;
      if (l == 0) {
        static LogSlot s_slot(1, "voice");
        l = &s_slot;
        s_p = l;
      }
      CritSection_ReleaseRef();
    }
    if (l->Enabled()) Log_PrintFormatted(l, "VoiceManager::UnregisterRemoteTalker -- XHV engine not created");
    return;
  }
  unsigned __int64 xuid = t->xuid;
  TalkerMap::iterator it;
  it = talkers.find(xuid);
  unsigned v = it->second;
  int c = ((v >> 8) & 0xff) - 1;
  if (c == 0) {
    talkers.erase(it);
    IXHVEngine* e = engine;
    long hr = e->UnregisterRemoteTalker(*(volatile unsigned __int64*)&xuid);
    if (hr >= 0) {
      static LogSlot* s_p;
      LogSlot* l = s_p;
      if (l == 0) {
        CritSect_EnterAddRef();
        l = s_p;
        if (l == 0) {
          static LogSlot s_slot(1, "voice");
          l = &s_slot;
          s_p = l;
        }
        CritSection_ReleaseRef();
      }
      if (l->Enabled()) Log_PrintFormatted(l, "Unregistered remote talker xuid=%I64x, gamerTag=%s", xuid, t->tag.Get());
    } else {
      static LogSlot* s_p;
      LogSlot* l = s_p;
      if (l == 0) {
        CritSect_EnterAddRef();
        l = s_p;
        if (l == 0) {
          static LogSlot s_slot(3, "voice");
          l = &s_slot;
          s_p = l;
        }
        CritSection_ReleaseRef();
      }
      if (l->Enabled()) Log_PrintFormatted(l, "UnregisterRemoteTalker(0x%I64x) {gamerTag=%s} failed, hr=0x%x", xuid, t->tag.Get(), hr);
    }
  } else {
    talkers[xuid] = (v & 0xffff00ff) | (c << 8);
  }
}
