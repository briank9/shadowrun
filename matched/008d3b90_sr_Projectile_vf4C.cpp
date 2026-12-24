// STATUS: MATCH
// DOES: [Weapons] Handles the contact of a projectile with something: sound and effect, warning for the bots near a grenade, and what it hit.
// NAME: sr::Projectile::OnContact
#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
extern const float g_zero, g_one;
struct __declspec(align(16)) Transform {
  float m[9];
  Vec3 position;
  void CopyPosition(Vec3& dst) const { dst.x = position.x; dst.y = position.y; dst.z = position.z; }
  void Identity() {
    float z = g_zero, o = g_one;
    m[0] = o; m[1] = z; m[2] = z;
    m[3] = z; m[4] = o; m[5] = z;
    m[6] = z; m[7] = z; m[8] = o;
  }
  void BuildFrame(const Vec3&, int, int, int); // 0x5294e0
};
static double Sqr(float x) { return double(x) * x; }
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  float Length2() const { return Sqr(y) + x * x + z * z; }
  Vec4 operator-(const Vec4& b) const { Vec4 d; d.x = x - b.x; d.y = y - b.y; d.z = z - b.z; d.w = w - b.w; return d; }
  Vec4 operator*(float f) const { Vec4 d; d.x = x * f; d.y = y * f; d.z = z * f; d.w = w * f; return d; }
  __forceinline Vec4 Normalized() const {
    float len2 = this->Length2();
    float inv = 0.0f;
    if (len2 != 0) inv = 1.0f / sqrtf(len2);
    return *this * inv;
  }
  void Offset(const Vec4& dir, float f) {
    x += dir.x * f;
    y += dir.y * f;
    z += dir.z * f;
    w += dir.w * f;
  }
};
void CopyVector(Vec4*, const Vec3*); // 0x609fd0
struct Type { bool IsA(Type*); }; // 0x488ca0
extern Type* g_excluded; // 0x19579e8
struct Object { int data[2]; Type* type; };
struct __declspec(align(16)) RayCaster {
  int data[0xd0 / 4];
  RayCaster(int, unsigned short, const Vec4&, const Vec4&); // 0x60ba20
  ~RayCaster(); // 0x60bae0
  unsigned* HitInfo(unsigned*); // 0x60d130
  Object* GetObject(); // 0x60bdf0
  void GetPoint(Vec3*); // 0x60bbb0
  void GetNormal(Vec3*); // 0x60bca0
};
struct World { bool CastRay(RayCaster*); }; // 0x60e6d0
extern World* g_world; // 0x12790c4

struct Clock { char pad[0x30]; double time; double GetTime() const { return time; } float Now() const { return float(time); } };
struct Options { char pad[0x10d]; bool enabled; };
extern Clock* g_clock;
extern Options* g_options;
struct Team { int id; Team(int); }; // 0x4e8df0
struct Dispatcher;
extern Dispatcher* g_eventSource; // 0x1279268
struct Rec {
    float a;
    Vec3 v;
    float b;
    int c;
    char d;
    Team h;
    Rec() : h(0xff) {}
};
struct EventBuf {
    int pad0;
    int type;
    int x;
    int y;
    Rec rec;
};
extern EventBuf* g_eventBuf;

// 0x8d15c0. Keeping the body visible affects the SSE2 reloads of the local position.
__declspec(noinline) EventBuf* FillRecord(float a, const Vec3& v, float b, int c, char d, const Team& h, int x, int y)
{
    Rec r;
    r.a = a;
    r.v = v;
    r.b = b;
    r.c = c;
    r.d = d;
    r.h = h;
    EventBuf* e = g_eventBuf;
    e->type = 0x14;
    e->x = x;
    e->y = y;
    e->rec = r;
    return e;
}

void Broadcast(EventBuf*, Dispatcher*); // 0x4efe20

struct Settings {
  char pad[0x36c];
  int mode;
  char pad370[0x3fd - 0x370];
  bool alignToSurface;
};
struct Body {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void Update();
  char pad4[8];
  int layer;
  unsigned short filter;
  int Layer() const { return layer; }
  unsigned short Filter() const { return filter; }
};
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T>
__forceinline T* Resolve(const unsigned& h) {
    HandleEntry* p = &g_HandleTable[h & 0xffff];
    volatile HandleEntry* q = p;
    void* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned hh = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)const_cast<const HandleEntry&>(e).obj;
    return 0;
}

struct Contact {
  char pad[0x14];
  int kind;
  char pad18[0xc];
  Vec3 position;
  int tail;
};
struct Contacts { Contact* data; };
namespace Havok {
struct Collidable {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual const Transform& GetTransform(Transform&);
  virtual void v36(); virtual void SetTransform(const Transform&, bool);
  void vf4C(unsigned, Contacts*); // 0x611860
  void GetVelocity(Vec3&, Vec3&); // 0x6116b0
  char pad4[0x1c - 4];
  unsigned settings;
  char pad20[0xa0 - 0x20];
  unsigned body;
};
}
namespace sr {
struct Projectile : Havok::Collidable {
  char padA4[0x385 - 0xa4];
  bool ready;
  char pad386[0x3ac - 0x386];
  Vec3 origin;
  char pad3b8[0x3dc - 0x3b8];
  float lastTime;
  char pad3e0[0xa];
  bool active;
  void vf4C(unsigned, Contacts*);
};

// FUNCTION: 008d3b90
void Projectile::vf4C(unsigned mask, Contacts* contacts)
{
  if (active) Havok::Collidable::vf4C(mask, contacts);
  Settings* config = Resolve<Settings>(settings);
  Body* target = Resolve<Body>(body);
  if (!target) return;
  if (active) {
    ready = true;
    if (g_clock->Now() - lastTime > 1.0f && g_options->enabled) {
      lastTime = g_clock->GetTime();
      if (config->mode == 0) {
        Transform first;
        Vec3 ahead;
        GetTransform(first).CopyPosition(ahead);
        Vec3 here = ahead;
        Vec3 velocity, angular;
        GetVelocity(velocity, angular);
        ahead.x = velocity.x * 0.3f + ahead.x;
        ahead.z = velocity.z * 0.3f + ahead.z;
        Team team0(0xfc);
        Broadcast(FillRecord(2, here, 6, 3, 1, team0, 0, 0), g_eventSource);
        Team team1(0xfc);
        Broadcast(FillRecord(2, ahead, 6, 3, 1, team1, 0, 0), g_eventSource);
      } else if (config->mode == 1) {
        Team team2(0xfc);
        Transform out;
        const Transform& pose = GetTransform(out);
        Broadcast(FillRecord(2, pose.position, 4, 2, 1, team2, 0, 0), g_eventSource);
      }
    }
  }
  if (!config->alignToSurface || !active) return;
  ready = false;
  for (unsigned i = 0; mask; ++i, mask >>= 1) {
    if (!(mask & 1)) continue;
    int kind = contacts->data[i].kind;
    if (kind != 10 && kind != 11 && kind != 20 && kind != 21) continue;

    Vec4 start, end;
    CopyVector(&start, &origin);
    CopyVector(&end, &contacts->data[i].position);
    Vec4 dir = end - start;
    dir = dir.Normalized();
    end.Offset(dir, 1.2f);

    RayCaster ray(target->Layer(), target->Filter(), start, end);
    if (g_world->CastRay(&ray)) {
      unsigned info;
      unsigned type = (*ray.HitInfo(&info) >> 2) & 0xffff;
      if (type == 13 || type == 14) return;
      Object* object = ray.GetObject();
      if (object && object->type->IsA(g_excluded)) return;
      Vec3 point, normal;
      ray.GetPoint(&point);
      ray.GetNormal(&normal);
      Vec3 pos(point.x + normal.x * 0.05f, point.y + normal.y * 0.05f, point.z + normal.z * 0.05f);
      Transform m;
      m.Identity();
      m.position = pos;
      m.BuildFrame(normal, 1, 2, 0);
      SetTransform(m, false);
      target->Update();
      ready = true;
    }
    break;
  }
}
}
