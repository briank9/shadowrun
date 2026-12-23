// STATUS: MATCH
// NAME: PixelStorm_InitEventFromTemplate (own name; the caller 007fc340 does the same for a derived event)
// DOES: [Effects] Sets up a new effect event from its template: position, scale, parameters, class overrides (sound and other outputs), then hands it to its owner object (or to the object of the scene at that position) and attaches it to its parent, a node or a second node.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                     // 0x11e86d8
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Matrix {
  float m[4][3];
  Matrix() {}
  Matrix(const Matrix& o) {
    m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
    m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
    m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
    m[3][0] = o.m[3][0]; m[3][1] = o.m[3][1]; m[3][2] = o.m[3][2];
  }
  const Vec3& Position() const { return *(const Vec3*)m[3]; }
};

struct String {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  String() : s(0) {}
  ~String() {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
  }
  String& operator=(const String& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    s = o.s;
    if (s != 0) InterlockedIncrement(Rc());
    return *this;
  }
};

struct Id64 {
  unsigned __int64 v;
  Id64() : v(0) {}
  Id64(const Id64& o) : v(o.v) {}
  bool IsSet() const { return v != 0; }
};

struct KeyList {
  unsigned* data;
  int count;
  KeyList() : data(0), count(0) {}
  ~KeyList() { if (data) delete[] data; }
};

// One output of an event class: which of the four settings it overrides, and their values.
struct OutEntry {
  bool flag0, flag1, flag2, flag3;
  int pad_4;
  Id64 idA;                              // +8
  String name;                           // +0x10
  int pad_14;
  Id64 idC;                              // +0x18
  Id64 idD;                              // +0x20
  KeyList keys;                          // +0x28
  OutEntry() { flag0 = true; flag1 = true; flag2 = false; flag3 = false; }
};

struct EventClass {
  char pad_0[0xb8];
  bool fb8;
  Id64 FindMatchingOutput(unsigned h, bool useB);                      // 0x6bf7f0
  void FillFromState(unsigned h, bool useB, bool any, OutEntry* out);  // 0x6bf8c0
};
struct EventClassRef { unsigned h; EventClass* Get(); };               // 0x6a5130

#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
struct Event;
struct Template;

struct Object {
  SLOT16(v0) SLOT16(v1)
  virtual void v32(); virtual void v33(); virtual void v34();
  virtual void AddEvent(Event* e);                 // +0x8c
  virtual void v36(); virtual void v37();
  virtual Object* GetOwner();                      // +0x98
  virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual Object* FindAt(const Vec3& pos);         // +0xb0
  unsigned id;                                     // +4
};

struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Object* Resolve(volatile HandleEntry* p, const unsigned& h) {
  __declspec(align(8)) volatile HandleEntry e;
  Object* o = p->obj;
  unsigned t = p->tag;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  return a == b ? e.obj : 0;
}
__forceinline Object* ResolveLate(volatile HandleEntry* p, unsigned h) {
  __declspec(align(8)) volatile HandleEntry e;
  Object* o = p->obj;
  unsigned t = p->tag;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned hh = h;
  unsigned __int64 b = hh;
  return a == b ? e.obj : 0;
}
struct Handle {
  unsigned h;
  Object* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
  void Set(Object* o) { if (o) h = o->id; else h = 0; }
};

struct Registry { char pad_0[0x9c]; Handle scene; };
extern Registry* g_registry;             // 0x12790c4

struct BoolList { bool* data; int count; };

struct EventBase {
  SLOT16(v0) SLOT16(v1)
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void SetTransform(const Matrix& m);      // +0x90
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
  virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void SetState(int set, int mask);        // +0xb8
  virtual void v47();
  SLOT4(v48) SLOT4(v52) SLOT4(v56)
  virtual void SetParameters(const void* p);       // +0xf0
  virtual void v61(); virtual void v62(); virtual void v63();
  SLOT16(v64)
  virtual void v80(); virtual void v81(); virtual void v82();
  virtual void ApplyTemplate(Template* t);         // +0x14c
  virtual void v84();
  virtual void SetSound(const Id64& id);           // +0x154
  unsigned id;                                     // +4
};
struct Event : EventBase {
  char pad_8[0x1c - 8];
  EventClassRef type;                    // +0x1c
  char pad_20[8];
  unsigned flags;                        // +0x28
  char pad_2c[0x6c - 0x2c];
  Handle parent;                         // +0x6c
  char pad_70[0xc0 - 0x70];
  Handle source, node1, node2, provider1, provider2;   // +0xc0
  char pad_d4[0xdc - 0xd4];
  Vec3 fdc; float fe8;              // +0xdc
  Vec3 fec;                   // +0xec
  bool ff8;                              // +0xf8
  char pad_f9[0x118 - 0xf9];
  Id64 output2, output1, output3;        // +0x118
  char pad_130[8];
  BoolList list;                         // +0x138
  String name;                           // +0x140
  char pad_144[0x160 - 0x144];
  int f160;                              // +0x160
  char pad_164[0x16c - 0x164];
  Handle attached, instigator;           // +0x16c
  unsigned classKey;                     // +0x174

  void SetSourceRefs(Object* p);                   // 0x6a5b70
  void SetNodeRefs(Object* a, Object* b);          // 0x6a5bb0
  void SetResourceRefs(Object* a, Object* b);      // 0x6a5bf0
  void TransformVecBlock();                        // 0x6a7550
  void Transform_MultiplyAffine3x4(const Matrix& m);  // 0x6a87c0
};

__declspec(noinline) void Event::SetSourceRefs(Object* p) {
  if (p) flags |= 0x100;
  source.Set(p);
  parent.Set(p);
}
void Event::SetNodeRefs(Object* a, Object* b) {
  if (a) flags |= 0x100;
  node1.Set(a);
  provider1.Set(b);
}
__declspec(noinline) void Event::SetResourceRefs(Object* a, Object* b) {
  if (a) flags |= 0x100;
  node2.Set(a);
  provider2.Set(b);
}

struct Result { bool done; int f4; unsigned id; };

struct Template {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void Apply(Event* e, bool b);  // +0x30
  char pad_4[0x20 - 4];
  Matrix transform;                      // +0x20
  Result* result;                        // +0x50
  char pad_54[0x60 - 0x54];
  Handle owner, parent, instigator, node, provider, node2, provider2;   // +0x60
  int f7c;                               // +0x7c
  char pad_80[2];
  bool useB, attach;                     // +0x82
  int parameters;                        // +0x84
  unsigned classKey;                     // +0x88
  Vec3 f8c; float f98; Vec3 f9c;   // +0x8c
  bool fa8, hasScale;                    // +0xa8
  char pad_aa[0xb0 - 0xaa];
  Matrix scale;                          // +0xb0
};

// FUNCTION: 006aad60
bool Event_InitFromTemplate(Template* src, Event* dst, int context) {
  Result* result = src->result;
  if (result) {
    if (dst) result->id = dst->id;
    else result->id = 0;
    result->done = false;
    result->f4 = 0;
  }
  if (!dst) return false;

  __declspec(align(16)) Matrix world(src->transform);
  Vec3 pos(world.Position());
  __declspec(align(16)) Matrix scale(src->scale);
  dst->SetParameters(&src->parameters);
  dst->fdc = src->f8c;
  EventClass* type = dst->type.Get();
  dst->output1 = type->FindMatchingOutput(src->classKey, false);
  dst->output2 = type->FindMatchingOutput(src->classKey, true);
  src->Apply(dst, type->fb8);
  bool any = false;
  for (int i = 0; i < dst->list.count; i++) {
    if (dst->list.data[i]) {
      any = true;
      break;
    }
  }
  OutEntry entry;
  type->FillFromState(src->classKey, src->useB, any, &entry);
  dst->name = entry.name;
  dst->output3 = entry.idD;
  dst->classKey = src->classKey;
  dst->SetTransform(world);
  dst->ff8 = src->fa8;
  dst->fec = src->f9c;
  dst->ApplyTemplate(src);
  if (src->hasScale) dst->Transform_MultiplyAffine3x4(scale);
  Object* instigator = src->instigator.Get();
  dst->instigator.Set(instigator);
  Object* parent = src->parent.Get();
  dst->attached.Set(parent);
  dst->fe8 = src->f98;
  dst->f160 = src->f7c;
  Object* owner = src->owner.Get();
  if (!owner && src->attach && parent) owner = parent->GetOwner();
  Registry* registry = g_registry;
  Object* object = 0;                    // the scene here, the second node below
  if (registry) object = ResolveLate(&g_HandleTable[registry->scene.h & 0xffff], registry->scene.h);
  if (!owner && registry) {
    owner = object->FindAt(pos);
    if (!owner) owner = object;
  }
  if (owner) owner->AddEvent(dst);
  if (src->attach) {
    if (parent) {
      Object* node = src->node.Get();
      object = src->node2.Get();
      Object* provider = src->provider.Get();
      Object* provider2 = src->provider2.Get();
      if (node) {
        if (parent) dst->flags |= 0x100;
        dst->source.Set(parent);
        dst->parent.Set(parent);
        dst->SetNodeRefs(node, provider);
        dst->TransformVecBlock();
      } else if (object) {
        dst->SetSourceRefs(parent);
        dst->SetResourceRefs(object, provider2);
        dst->TransformVecBlock();
      } else {
        dst->SetSourceRefs(parent);
        dst->TransformVecBlock();
      }
    } else {
      dst->SetTransform(src->transform);
    }
  } else {
    dst->SetTransform(src->transform);
    dst->flags &= ~0x100;
  }
  dst->SetState(0, ~0x20);
  if (!parent && entry.idC.IsSet()) dst->SetSound(entry.idC);
  return false;
}
