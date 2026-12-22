// STATUS: MATCH
// sr::Gust::vf2E: when the flag is set and danger-zone messages are enabled, broadcasts a DangerZone message around
// the target position (yaw/pitch and distance from the owner), then chains to sr::Resurrection::vf2E.
// DOES: [AI] Broadcasts a danger-zone message for a Gust spell.
// NAME: sr::Gust::vf2E
#include <math.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  float Length() const { const Vec3 v(*this); return sqrtf(v.y * v.y + v.x * v.x + v.z * v.z); }
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r = a; r.x -= b.x; r.y -= b.y; r.z -= b.z; return r; }

struct Body { char pad[0x24]; Vec3 pos; };
struct Owner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual Body* GetBody();                                   // +0x128
  char pad[0x7c];
  int m80;
};

struct Handle {
  unsigned h;
  Owner* Get();                                              // 0x71ea70
};

// Polar::ComputeDistance (0x5ea290) inlined at link time.
struct DirInfo {
  float yaw, pitch, dist;
  void ToYawPitch(const Vec3* src);                          // 0x598270
  __forceinline DirInfo* ComputeDistance(const Vec3& from, const Vec3& to) {
    Vec3 d = to - from;
    ToYawPitch(&d);
    dist = d.Length();
    return this;
  }
};

struct AIMap { bool Lookup(const Vec3* pos, int z, DirInfo* out); };   // 0x596270
struct World { char pad[0x3c0]; AIMap** map; };
extern World* g_world;                                       // 01279d80

struct Settings { char pad[0x10d]; char dangerZones; };
extern Settings* g_settings;                                 // 01279074

extern const float g_dzRadius;                               // f109cc
extern const float g_dzHigh;                                 // f1e368
extern const float g_dzLow;                                  // f0b094

extern const float g_fvZero, g_fvEps, g_fvHalfPi;
inline bool NearlyEqual(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_fvEps;
}
inline void DirInfo::ToYawPitch(const Vec3* v)
{
    float zero = g_fvZero;
    float horizontalSq = v->x * v->x + v->z * v->z;
    dist = sqrtf(v->y * v->y + horizontalSq);
    if (NearlyEqual(dist, zero)) {
        pitch = zero;
        yaw = zero;
        return;
    }
    float horizontal = sqrtf(horizontalSq);
    if (NearlyEqual(horizontal, zero)) {
        pitch = zero;
        yaw = v->y > zero ? -g_fvHalfPi : g_fvHalfPi;
        return;
    }
    pitch = zero;
    yaw = zero;
    if (!NearlyEqual(v->x, zero) || !NearlyEqual(v->z, zero))
        pitch = atan2f(v->x, v->z);
    if (!NearlyEqual(v->y, zero) || !NearlyEqual(horizontal, zero))
        yaw = -atan2f(v->y, horizontal);
    return;
}
namespace Adept {
struct DangerZoneMessageData {
  int v[8];
  void Init(float radius, const Vec3* pos, float f, int level, int z, int* src);   // 0x50b500
};
struct ReceiverMessage { void* vt; int a, b, c; };
template <class T> struct ReceiverDataMessageOf : ReceiverMessage {
  T data;
  ReceiverDataMessageOf(int id, int b, int c, const T* d);   // 0x50b2e0
};
}
struct Dispatcher;
extern Dispatcher* g_dispatcher;                             // 01279268
void EventDispatcher_Broadcast(Adept::ReceiverMessage* m, Dispatcher* d);

namespace sr {
struct Resurrection {
  void vf2E(Vec3* pos, int a, bool flag, int b);             // 0x87de90
};
struct Gust : Resurrection {
  char pad[0x38];
  Handle owner;
  void vf2E(Vec3* pos, int a, bool flag, int b);
};

// FUNCTION: 00868bd0
void Gust::vf2E(Vec3* pos, int a, bool flag, int b) {
  if (flag && g_settings->dangerZones) {
    Owner* o = owner.Get();
    DirInfo info;
    const Vec3& from = o->GetBody()->pos;
    info.ComputeDistance(from, *pos);
    AIMap* map = *g_world->map;
    bool hit = map->Lookup(pos, 0, &info);
    Adept::DangerZoneMessageData data;
    if (hit)
      data.Init(g_dzRadius, pos, g_dzHigh, 3, 0, &o->m80);
    else
      data.Init(g_dzRadius, pos, g_dzLow, 2, 0, &o->m80);
    Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData> msg(0x14, 0, 0, &data);
    EventDispatcher_Broadcast(&msg, g_dispatcher);
  }
  Resurrection::vf2E(pos, a, flag, b);
}
}
