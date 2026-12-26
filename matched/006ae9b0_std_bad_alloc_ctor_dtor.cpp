// STATUS: PARTIAL (43.9%) frame now 4 bytes right with the temp handle in one slot (`if (!n) h = 0; else {...}`); 2 bytes long: child in ebx not ebp (slot 0x14 vs 0x4c), visibility loop zero and views->positions reload, ErrorLog vptr store vs xor edi
// DOES: [Effects] Starts the child effects whose time in the effect's event list has come, when a viewer is within the event's distance range; each child gets the event's transform and a random blend.
// NAME: PixelStorm::Component::SpawnChildren
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;     // 0x011e86d8
struct AllocDesc { void* volatile h; };
extern AllocDesc g_allocDesc;  // 0x011e86e0

__forceinline void* operator new[](unsigned int n, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(n, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
int Debug_Assert(const wchar_t*, ...);              // 0x4811c0
int Rand_NextWord();                                 // 0x487f60
extern float g_randomScale;
extern float g_distanceOverride;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct ArrHolder {
  StrBuf* p;
  int cap;
  ArrHolder() { p = 0; cap = 0; }
  ~ArrHolder() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  ArrHolder arr;
  int count;
  char buf[0x6618 - 0x10];
  ErrorLog() { count = 0; Reset(); }
  void Reset();     // 0x48e5b0
  void Report();    // 0x48e5a0
  virtual ~ErrorLog() throw() {}
};

struct TestNode { int vt; unsigned handle; int pad8; long rc; void Destroy(); };
struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline TestNode* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  unsigned hh = h; e.obj = o; e.tag = t;
  if ((*(unsigned __int64*)&e >> 32) == hh) return e.obj;
  return 0;
}
__forceinline TestNode* ResolveQ(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  unsigned hh = h; e.obj = o; e.tag = t;
  if ((*(unsigned __int64*)&e >> 32) == hh) return e.obj;
  return 0;
}
__forceinline TestNode* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  if ((*(unsigned __int64*)&e >> 32) == hh) return e.obj;
  return 0;
}
__forceinline TestNode* ResolveD(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t; unsigned hh = h;
  if ((*(unsigned __int64*)&e >> 32) == hh) return e.obj;
  return 0;
}
struct TempRef {
  unsigned h;
  __forceinline TempRef(TestNode* n) {
    if (!n) h = 0; else { h = n->handle; InterlockedIncrement(&n->rc); }
  }
  __forceinline ~TempRef() {
    TestNode* n = ResolveD(&g_HandleTable[h & 0xffff], h);
    if (n && InterlockedDecrement(&n->rc) == 0) n->Destroy();
  }
};
struct NodeRef {
  unsigned h;
  NodeRef() throw();                                         // 0x6acdb0
  ~NodeRef();                                        // 0x6accc0
  void Assign(TestNode* n);                          // 0x47c770
  __forceinline NodeRef& operator=(const NodeRef& rhs) {
    Assign(ResolvePre(&g_HandleTable[rhs.h & 0xffff], rhs.h));
    return *this;
  }
  __forceinline NodeRef& operator=(const TempRef& rhs) {
    Assign(ResolveQ(&g_HandleTable[rhs.h & 0xffff], rhs.h));
    return *this;
  }
};
template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void ResizeKeep(int n, int keep) {
    const int* __restrict held = &capacity;
    if (n == *held) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = keep < capacity ? keep : capacity;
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

template<class T> struct Vec {
  int count;
  int reserved;
  Array<T> arr;
  __forceinline int Append(const TempRef& ref) {
    int i = count;
    int n = i + 1;
    if (n > reserved) reserved = n;
    if (n > arr.capacity) arr.ResizeKeep(reserved, count);
    count = i + 1;
    arr.data[i] = ref;
    return i;
  }
};

namespace PixelStorm {
struct Vec3 {
  float x, y, z;
  Vec3 operator-(const Vec3& other) const {
    Vec3 v = { x - other.x, y - other.y, z - other.z };
    return v;
  }
  float LengthSquared() const { return x*x + y*y + z*z; }
};
struct Matrix {
  Vec3 axes[3], position;
  void Copy(const Matrix& src);                     // 0x514b80
};
struct Params { float time, blend; char data[56]; };
struct ViewList { Vec3* positions; int count;
  __forceinline const Vec3& At(int i) const { return positions[i]; }
};
struct Pair { int a, b; };
struct Context {
  Matrix* transform;
  void* data;
  ViewList* views;
  __forceinline const ViewList* Views() const { return views; }
  __forceinline const ViewList& ViewsR() const { return *views; }
  Vec3 velocity;
  Params* params;
  float elapsed;
  Pair pad20[2];
  int flags;
};
#define V4(n) virtual void v##n##0(); virtual void v##n##1(); virtual void v##n##2(); virtual void v##n##3();
struct Curve {
  V4(a) V4(b) virtual void v8(); virtual void v9(); virtual void v10();
  virtual float Evaluate(Params*);
};
struct Child {
  V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) virtual void v24();
  virtual void Start(Context*);
  char pad4[0xf4-4];
  int owner;
  char padf8[0x1a0-0xf8];
  Matrix local;
};
struct Factory {
  V4(a) V4(b) V4(c) virtual void v12(); virtual void v13();
  virtual Child* Create(ErrorLog*);
};
struct Event {
  char pad[0xc];
  unsigned factory;
  float time, minDistSq, maxDistSq;
  int pad1c;
  Matrix transform;
  Curve* gate;
};
struct EventNode { EventNode* next; EventNode* prev; Event* event; };
inline EventNode* Next(EventNode* n) { return n->next; }
struct Record {
  char pad[0x44];
  EventNode* end;
  char pad48[0x70-0x48];
  Curve* minBlend;
  Curve* maxBlend;
};
struct Component {
  char pad[0xf0];
  EventNode* current;
  int owner;
  unsigned record;
  char padfc[4];
  Params params;
  char pad140[8];
  Vec<NodeRef> children;
  char pad158[0x1d0-0x158];
  Matrix world;
  char pad200[8];
  float elapsed;
  void SpawnChildren(Context* ctx);
};

// FUNCTION: 006ae9b0
void Component::SpawnChildren(Context* ctx)
{
  Record* rec = (Record*)ResolveMid(&g_HandleTable[record & 0xffff], record);
  Params copy;
  memcpy_s(&copy, sizeof(copy), &params, sizeof(params));
  EventNode* node;
  for (;;) {
    EventNode* end = rec->end;
    node = current;
    if (node == end) break;
    Event* event = node->event;
    if (event->time > elapsed) break;
    float d;
    const Context* __restrict c = ctx;
    bool visible = false;
    for (int i = 0; i < c->views->count; ++i) {
      d = (ctx->views->At(i) - world.position).LengthSquared();
      float dd = g_distanceOverride >= 0.0f ? g_distanceOverride : d;
      if (dd >= event->minDistSq) {
        if (dd <= event->maxDistSq) {
          visible = true;
          break;
        }
      }
    }
    if (!visible) {
      EventNode* next = current->next;
      current = next;
      continue;
    }
    if (event->gate->Evaluate(&params) < 0.0f) {
      current = current->next;
      continue;
    }
    ErrorLog log;
    Factory* factory = (Factory*)ResolveMid(&g_HandleTable[event->factory & 0xffff], event->factory);
    Child* child = factory->Create(&log);
    if (log.count > 0) {
      log.Report();
      if (Debug_Assert(L"failed load, check spew log")) __debugbreak();
    }
    children.Append(TempRef((TestNode*)child));
    int newOwner = owner;
    child->owner = newOwner;
    current = Next(current);
    child->local.Copy(event->transform);
    float lo = rec->minBlend->Evaluate(&params);
    float range = rec->maxBlend->Evaluate(&params) - lo;
    float r = (Rand_NextWord() & 0xffffff) * g_randomScale;
    float blend = r * range + lo;
    if (blend < 0.0f) blend = 0.0f;
    else if (blend > 1.0f) blend = 1.0f;
    copy.blend = blend;

    Context args;
    args.transform = &world;
    args.data = ctx->data;
    args.views = ctx->views;
    args.velocity = ctx->velocity;
    args.params = &copy;
    args.elapsed = 0;
    args.flags = 0;
    child->Start(&args);
  }
}
}
