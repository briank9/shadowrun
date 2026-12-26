// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Lights] Loads the baked lighting of a level: the lighting data and, page by page, its two sets of light map textures, which arrive later in the background.
// NAME: sr::srLightManager::LoadBakedLighting
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int bytes, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void* operator new[](unsigned int bytes, AllocDesc& d) {
  void* p = Mem_AllocWithTlsHeap(bytes, d.heap);
  if (!p) throw std::bad_alloc();
  return p;
}

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct Obj { int pad[3]; long rc; void Destroy_0046d8c0(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct NodeRef {
  unsigned h;
  NodeRef();
  ~NodeRef();
  void Assign(Obj*);
  void Handle_AssignNodeRefChecked(const NodeRef* p) { Assign(p->Get()); }
  NodeRef& operator=(const NodeRef& o) { Handle_AssignNodeRefChecked(&o); return *this; }
  __forceinline Obj* Get() const { return ResolvePre(&g_HandleTable[h & 0xffff], h); }
  __forceinline void Reset() {
    Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy_0046d8c0();
    h = 0;
  }
};

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

struct ResourceId {
  unsigned low, high;
  ResourceId& operator=(const ResourceId& b) { low = b.low; high = b.high; return *this; }
  bool operator==(const ResourceId& b) const { return low == b.low && high == b.high; }
};
extern ResourceId g_empty;
struct Entry {
  ResourceId first, second;
  char pad10[0x30];
};
struct Resource {
  int pad0;
  unsigned handle;
  int pad8;
  Entry* entries;
  int count;
};
struct Queue { };
extern void* g_classInfo;
Resource* LoadResource(const ResourceId&, ErrorLog*, int, void*);
void LoadCallback();
void Cache_FindOrCreatePush(const ResourceId&, int, void*, NodeRef*, void (*)(), Queue*);

namespace sr {
struct srLightManager {
  char pad0[0xb0];
  Queue queue;
  char padb1[0xc8 - 0xb1];
  ResourceId id;
  unsigned handle;
  Array<NodeRef> primary;
  Array<bool> firstFlags;
  Array<NodeRef> secondary;
  Array<bool> secondFlags;
  void ReleaseOwnedResources();
  void vf1A(const ResourceId&);
};

// FUNCTION: 00707850
void srLightManager::vf1A(const ResourceId& key) {
  ReleaseOwnedResources();
  id = key;
  if (key == g_empty) return;
  ErrorLog log;
  Resource* r = LoadResource(key, &log, 4, g_classInfo);
  if (r) handle = r->handle;
  else handle = 0;
  // The original reads the count unconditionally after storing the handle.
  int n = r->count;

  primary.Resize(n);
  firstFlags.Resize(n);
  for (int i = 0; i < n; ++i) {
    firstFlags.data[i] = true;
    primary.data[i].Reset();
    NodeRef* dest = &primary.data[i];
    const ResourceId& rid = r->entries[i].first;
    Cache_FindOrCreatePush(rid, 0, this, dest, LoadCallback, &queue);
  }

  secondary.Resize(n);
  secondFlags.Resize(n);
  for (int i = 0; i < n; ++i) {
    secondFlags.data[i] = true;
    secondary.data[i].Reset();
    NodeRef* dest = &secondary.data[i];
    const ResourceId& rid = r->entries[i].second;
    Cache_FindOrCreatePush(rid, 0, this, dest, LoadCallback, &queue);
  }
}
}
