// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads a mission with the ids of its scripts, encounters and triggers and with its areas, also those in separate files.
// NAME: gaia::gaiaMission::Load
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

struct HRef { unsigned h; };
typedef std::vector<HRef, GameAlloc<HRef> > HVec;

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Ctx { char pad_0[0xc]; int count; };
struct ClassTable;
extern ClassTable* DAT_01279cbc;
extern unsigned int DAT_01279c38;

struct StrBuf {
  char* s;
  ~StrBuf();                                     // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct StrBufArr {
  StrBuf* p;
  int n;
  StrBufArr() : p(0), n(0) {}
  ~StrBufArr() { delete[] p; }
};
namespace Connect {
struct ParamErrorBase {
  StrBufArr msgs;          // +4
  int count;               // +0xc
  char buf[0x6608];
  ParamErrorBase() { count = 0; Reset(); }
  virtual ~ParamErrorBase() {}
  void Reset();            // 0x48e5b0
  void Report();           // 0x48e5a0
};
}
struct TableFinder {
  int d;
  unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl);   // 0x48dec0
};
inline unsigned int FindIdx(unsigned int* key, unsigned int tbl) {
  TableFinder tf;
  return tf.FindIndexBinary(key, tbl);
}
struct Loaded { int pad; unsigned handle; char pad8[0x24 - 8]; unsigned type; };
Loaded* __cdecl Serial_CreateObjectFromClass(Stream*, Connect::ParamErrorBase*, int, ClassTable*); // 0x46dfc0
int __cdecl Stub_ReturnZero_004811c0(const wchar_t*);
struct Id {
  unsigned lo, hi;
  Id() : lo(0), hi(0) {}
  Id(const Id& o) : lo(o.lo), hi(o.hi) {}
};
struct IdList { int data[5]; void Add(const Id&); }; // 0x58fee0
typedef std::vector<Id, GameAlloc<Id> > IdVec;
struct Group {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Finish();
  char pad4[8];
  HVec handles;
};
extern ClassTable* DAT_01279cb8;
Group* IO_ConstructStreamAndCall(Id*, Ctx*, int, ClassTable*); // 0x46e420

struct TaggedId {
  Id id;
  unsigned tag;
  unsigned pad;
  TaggedId(Id key, unsigned t) : id(key), tag(t) {}
};
struct TaggedList {
  int data[4];
  void Reserve(unsigned n);                     // 0x58f140
  void Add(const TaggedId& v);                  // 0x58fe70
};
struct HandleEntry { Loaded* object; unsigned check; };
extern HandleEntry g_HandleTable[];             // 0x11e8cf0
inline Loaded* Resolve(const HRef& h) {
  volatile HandleEntry* src = &g_HandleTable[h.h & 0xffff];
  volatile HandleEntry e;
  Loaded* obj = src->object;
  unsigned check = src->check;
  e.object = obj;
  // The handle is reloaded between the two stores into the local entry.
  unsigned handle = static_cast<const volatile HRef&>(h).h;
  e.check = check;
  unsigned __int64 a = e.check;
  unsigned __int64 b = handle;
  return a == b ? e.object : 0;
}

struct HeapObject {
  static void* operator new(unsigned n) {
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
namespace Adept {
struct Mission {
  void vf01(Stream*, unsigned, Ctx*);           // 0x51d0d0
};
}
namespace gaia {
struct gaiaMission;
struct CSoundArea : HeapObject {
  int data[4];
  CSoundArea(gaiaMission*);                     // 0x58da90
};
struct SoundManager { void Register(CSoundArea*); }; // 0x4da1a0
extern SoundManager* g_soundManager;            // 0x1279030
struct CacheBase : HeapObject {
  int data[2];
  virtual void v0();
  CacheBase();                                  // 0xbc1d50
};
struct AICache : CacheBase {
  virtual void v0();
};
void RebuildLists(HVec*);                       // 0x5a1eb0
struct gaiaMission : Adept::Mission {
  char pad[0x70];
  TaggedList tagged;
  AICache* cache;
  int field84, field88;
  bool flag8c;
  char pad8d[0xb0 - 0x8d];
  IdVec extra;
  IdVec groups;
  HVec handles[8];
  CSoundArea* soundArea;
  IdList children;
  Id missionId;
  void vf01(Stream*, unsigned*, Ctx*);
};

// FUNCTION: 0058ff50 ?vf01@gaiaMission@gaia@@QAEXPAUStream@@PAIPAUCtx@@@Z
void gaiaMission::vf01(Stream* s, unsigned* key, Ctx* c)
{
  Adept::Mission::vf01(s, FindIdx(key, DAT_01279c38), c);
  if (c->count > 0) return;
  s->Read(&missionId, 8);
  int count = 0;
  s->Read(&count, 2);
  for (int i = 0; i < (unsigned short)count; ++i) {
    Id id;
    s->Read(&id, 8);
    children.Add(id);
  }
  if ((*key >> 20) >= 1) {
    s->Read(&count, 2);
    tagged.Reserve((unsigned short)count);
    for (int i = 0; i < (unsigned short)count; ++i) {
      Id id;
      s->Read(&id, 8);
      unsigned tag;
      s->Read(&tag, 4);
      tagged.Add(TaggedId(id, tag));
    }
  }
  if ((*key >> 20) >= 2) {
    int n = 0;
    s->Read(&n, 2);
    for (int i = 0; i < (unsigned short)n; ++i) {
      Connect::ParamErrorBase err;
      Loaded* o = Serial_CreateObjectFromClass(s, &err, 4, DAT_01279cbc);
      if (err.count > 0) {
        err.Report();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
          __debugbreak();
      }
      HRef r;
      if (o != 0) r.h = o->handle; else r.h = 0;
      handles[o->type].push_back(r);
    }
  }
  if ((*key >> 20) >= 3) {
    int n = 0;
    s->Read(&n, 2);
    groups.reserve((unsigned short)n);
    for (int i = 0; i < (unsigned short)n; ++i) {
      Id id;
      s->Read(&id, 8);
      groups.push_back(id);
      Group* g = IO_ConstructStreamAndCall(&id, c, 4, DAT_01279cb8);
      for (HVec::iterator it = g->handles.begin(); it != g->handles.end(); ++it) {
        HRef h = *it;
        Loaded* object = Resolve(h);
        unsigned type = object->type;
        handles[type].push_back(h);
      }
      g->handles.clear();
      g->Finish();
    }
  }
  if ((*key >> 20) >= 5) {
    int n = 0;
    s->Read(&n, 2);
    for (int i = 0; i < (unsigned short)n; ++i) {
      Id id;
      s->Read(&id, 8);
      extra.push_back(id);
    }
  }
  cache = new AICache;
  if ((*key >> 20) >= 8) {
    if ((*key >> 20) >= 10) {
      s->Read(&field84, 4);
      s->Read(&field88, 4);
    } else {
      s->Read(&field84, 4);
      field88 = field84;
    }
  }
  if ((*key >> 20) >= 9)
    s->Read(&flag8c, 1);
  RebuildLists(handles);
  SoundManager* mgr = g_soundManager;
  if (mgr) {
    soundArea = new CSoundArea(this);
    mgr->Register(soundArea);
  }
}
}
