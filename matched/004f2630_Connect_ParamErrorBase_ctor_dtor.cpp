// STATUS: MATCH
// DOES: [Objects] Creates an object in the world at a place, turned by a rotation, but leaves out the last step of the setup.
// NAME: Adept::World::CreateEntityUnfinished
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
extern const float g_two;                                 // 0xf1b194
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct __declspec(align(16)) Transform {
  float m[12];
  void Identity() {
    float z = g_zero, o = g_one;
    m[0] = o; m[1] = z; m[2] = z;
    m[3] = z; m[4] = o; m[5] = z;
    m[6] = z; m[7] = z; m[8] = o;
    m[9] = z; m[10] = z; m[11] = z;
  }
__forceinline void Set(const Quat& q, const Vec3& pos)
{
    float two = g_two;
    float xy = q.x * q.y;
    float zy = q.z * q.y;
    float zx = q.z * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0] = xx + ww - yy - zz;
    m[3] = (xy - wz) * two;
    m[6] = (zx + wy) * two;
    m[1] = (wz + xy) * two;
    m[4] = ww - xx + yy - zz;
    m[7] = (zy - wx) * two;
    m[2] = (zx - wy) * two;
    m[5] = (wx + zy) * two;
    m[8] = ww - xx - yy + zz;
    m[9] = pos.x;
    m[10] = pos.y;
    m[11] = pos.z;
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
template<class T> struct ParamRef {
  unsigned raw;
  const T& Get() const {
    const T* p;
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
  Entity* CreateEntity(const void* id, ParamRef<Vec3> pos, ParamRef<Quat> rotation, int kind);
};

// FUNCTION: 004f2630
Entity* gaiaWorld::CreateEntity(const void* id, ParamRef<Vec3> pos, ParamRef<Quat> rotation, int kind) {
  ScopedLock guard(&lock);
  ErrorLog log;
  IoResource res(id, 1, 1);
  Transform identity;
  identity.Identity();
  Entity* e = Create(id, identity, -193, 0, log, kind, 0, 0);
  if (log.count > 0) {
    log.Spew();
    e = 0;
  } else if (e) {
    Transform t;
    t.Set(rotation.Get(), pos.Get());
    e->SetTransform(t);
    e->SetFlags(0, -33);
    scene.Get()->Add(e);
    e->SetFlags(0, -33);
  }
  return e;
}
}
