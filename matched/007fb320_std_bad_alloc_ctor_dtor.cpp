// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Lets an effect create the objects that belong to it, such as pieces that fly off, and gives them speed and spin.
// NAME: sr::srEvent::SpawnObjects
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern const float g_zero;                         // 0xf1b18c
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& other) { x = other.x; y = other.y; z = other.z; return *this; }
    static const Vec3& Zero() { static Vec3 zero(g_zero, g_zero, g_zero); return zero; }
};


struct Matrix {
  Vec3 rows[3], position;
};
struct Frame { char pad[0x90]; Matrix transform; };
struct Type { bool IsAncestorOf(Type*); };           // 0x488ca0
extern Type* g_type;                                 // 0x1959d38
struct Vector { float x, y, z; };
struct Actor;
struct ActorRef { unsigned handle; Actor* Get(); };  // 0x71ea70
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Actor {
  V16(a) V16(b) V16(c) V16(d)
  virtual void v40(); virtual void v41();
  virtual const Vector& GetVector();                   // 0x108
  int pad4;
  Type* type;
  char padc[0x44c - 0xc];
  ActorRef parent;
};
#undef V4
#undef V16
struct Clock { char pad[0x10d]; bool paused; };
extern Clock* g_clock;                               // 0x1279074
struct ResourceId { int a, b; };
struct Entry {
  char pad[0x10];
  ResourceId id;
  Vec3 offset, direction;
  float f30, f34, f38;
  Vec3 scale;
  bool pausedOnly;
};

namespace sr {
struct srEvent;
struct OrderFormObject;
void UpdateTransform(OrderFormObject*);              // 0x8de670
struct OrderFormObject {
  virtual void v0(); virtual void v1(); virtual void Apply();
  char pad4[0x90 - 4];
  OrderFormObject(const ResourceId&, int, int, int, const Matrix&, srEvent*,
                  const Vec3&, float, const Vec3&, float, float, void (*)(OrderFormObject*)); // 0x8de550
  void SetSource(srEvent*);                          // 0x8de5f0
  void SetParams(Vec3, Vec3, float, float);          // 0x8db4a0
  void SetWeight(float);                             // 0x8da230
  static void* operator new(unsigned n) {
    void* p = Mem_AllocWithTlsHeap(n, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct srEvent {
  char pad0[0x60];
  unsigned frame;
  char pad64[0x16c - 0x64];
  unsigned actor;
  char pad170[0x298 - 0x170];
  unsigned* entries;
  int count;
  void ApplyOrders();
};

// FUNCTION: 007fb320
void srEvent::ApplyOrders()
{
  int n = count;
  OrderFormObject* order = 0;
  const Matrix* transform = &((Frame*)ResolveMid(&g_HandleTable[frame & 0xffff], frame))->transform;
  Vec3 local;
  local = Vec3::Zero();
  Actor* a = (Actor*)ResolveMid(&g_HandleTable[actor & 0xffff], actor);
  if (a) {
    if (a->type->IsAncestorOf(g_type)) {
      Actor* parent = a->parent.Get();
      if (parent)
        a = parent;
    }
    Vector v = a->GetVector();
    transform = *(const Matrix* volatile*)&transform;
    local.x = v.x * transform->rows[0].x + v.y * transform->rows[0].y + v.z * transform->rows[0].z;
    local.y = v.x * transform->rows[1].x + v.y * transform->rows[1].y + v.z * transform->rows[1].z;
    local.z = v.x * transform->rows[2].x + v.y * transform->rows[2].y + v.z * transform->rows[2].z;
  }
  for (int i = 0; i < n; ++i) {
    unsigned* h = &entries[i];
    Entry* e = (Entry*)ResolvePre(&g_HandleTable[*h & 0xffff], *h);
    if (e->pausedOnly) {
      if (g_clock->paused)
        order = new OrderFormObject(e->id, 0, 1, 0, *transform, this, Vec3::Zero(), 0.0f,
                                    Vec3::Zero(), 0.0f, -1.0f, UpdateTransform);
    } else {
      order = new OrderFormObject(e->id, 0, 3, 0, *transform, this, Vec3::Zero(), 0.0f,
                                  Vec3::Zero(), 0.0f, -1.0f, UpdateTransform);
    }
    if (order) {
      Vec3 scaled(local.x * e->scale.x, local.y * e->scale.y, local.z * e->scale.z);
      Vec3 position;
      position.x = e->offset.x + scaled.x;
      position.y = e->offset.y + scaled.y;
      position.z = e->offset.z + scaled.z;
      order->SetSource(this);
      order->SetParams(position, e->direction, e->f30, e->f34);
      order->SetWeight(e->f38);
      order->Apply();
    }
  }
}
}
