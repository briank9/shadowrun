// STATUS: MATCH
// DOES: [Objects] Creates an object in the world at a place, turned by angles.
// NAME: Adept::World::CreateEntity_004f1db0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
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
  void Spew();                                            // 0x48e5a0
};

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct Lock {
  _CRITICAL_SECTION cs;
  long count;
};

struct ScopedLock {
  Lock* lk;
  ScopedLock(Lock* l) { lk = l; EnterCriticalSection(&l->cs); InterlockedIncrement(&l->count); }
  ~ScopedLock() { InterlockedDecrement(&lk->count); LeaveCriticalSection(&lk->cs); }
};

struct IoResource {
  int pad[0xe];
  IoResource(const void* id, int a, int b);
  ~IoResource();
};
extern const float g_zero, g_one;
struct Vec3 {
  float x, y, z;
  void Set(float a, float b, float c) { x = a; y = b; z = c; }
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct __declspec(align(16)) Transform {
  Vec3 x, y, z, pos;
  void SetFromEulerAngles(const Vec3& angles);
  void Identity() {
    x.Set(g_one, g_zero, g_zero);
    y.Set(g_zero, g_one, g_zero);
    z.Set(g_zero, g_zero, g_one);
    pos.Set(g_zero, g_zero, g_zero);
  }
};
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Entity {
  V16(a) V16(b) V4(c)
  virtual void SetTransform(const Transform&);
  virtual void Commit(const Transform&, bool);
  V4(d) V4(e)
  virtual void SetFlags(int, int);
};
struct Scene {
  V16(a) V16(b)
  virtual void v32(); virtual void v33(); virtual void v34();
  virtual void Add(Entity*);
};
struct SceneRef { Scene* Get(); };
Entity* __cdecl Create(const void*, const Transform&, int, int, ErrorLog&, int, void*, int);

extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
struct VecRef {
  unsigned raw;
  const Vec3& Get() const {
    const Vec3* p;
    memcpy(&p, &raw, sizeof(p));
    return *p;
  }
};
namespace gaia {
struct gaiaWorld {
  char pad0[0x9c];
  SceneRef scene;
  char pad9D[0xbc - 0x9d];
  Lock lock;
  Entity* CreateEntity(const void* id, VecRef pos, VecRef angles, void* context, int kind);
};

// FUNCTION: 004f1db0
Entity* gaiaWorld::CreateEntity(const void* id, VecRef pos, VecRef angles, void* context, int kind) {
  ScopedLock guard(&lock);
  ErrorLog log;
  IoResource res(id, 1, 1);
  Transform identity;
  identity.Identity();
  Entity* e = Create(id, identity, -1, 0, log, kind, context, 0);
  if (log.count > 0) {
    log.Spew();
    e = 0;
  } else if (e) {
    Transform t;
    t.SetFromEulerAngles(angles.Get());
    t.pos = pos.Get();
    e->SetTransform(t);
    e->SetFlags(0, -33);
    scene.Get()->Add(e);
    e->Commit(t, true);
  }
  return e;
}
}
