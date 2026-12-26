// STATUS: MATCH
// DOES: [Core] Finds the farthest point of the path that can be reached in a straight line and hands out direction, pitch and distance to it; zero without a path.
// NAME: AIPathFollower_GetDirection
// Track_ComputeDirectionToTarget: pick (once) the farthest path point that is still reachable, then output yaw,
// pitch and distance from pos to it (or zero when there is no target).
#include <math.h>
#pragma intrinsic(sqrt)

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline const Vec3& MaxVec() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }
extern const float g_zero;
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

struct PathPoint { int pad_0[5]; Vec3 pos; int pad_20; };
struct Path {
  bool Lock();                                       // 0x5d4020
  void Update();                                     // 0x5d3b30
  void Unlock();                                     // 0x5d40a0
  char pad_0[0x164];
  int state;                                         // +0x164
  char pad_168[0xa4c - 0x168];
  PathPoint* first;                                  // +0xa4c
  PathPoint* last;                                   // +0xa50
  unsigned size() const { return first == 0 ? 0 : last - first; }
};
struct AIMap {
  bool GetPositionInfo(const Vec3* from, const Vec3* to, int hull, int flags);   // 0x595c60
};
struct World { char pad_0[0x3c0]; AIMap** map; };
extern World* DAT_01279d80;
struct Unit { char pad_0[0x14c]; float height; char pad_150[0x178 - 0x150]; int hull; };
struct Owner { char pad_0[0x1d8]; Unit* unit; };
struct YawPitch {
  float yaw, pitch, roll;
  __declspec(noinline) void FromVec(const Vec3* v) { yaw = atan2f(v->x, v->z); pitch = v->y; }   // 0x598270
};

struct Tracker {
  Owner* owner;                                      // +0x00
  char pad_4[0x1c - 4];
  Vec3 target;                                       // +0x1c
  Path* path;                                        // +0x28
  unsigned index;                                    // +0x2c
  void Compute(const Vec3* pos, Vec3* out);
};

// FUNCTION: 00bd32f0
void Tracker::Compute(const Vec3* pos, Vec3* out)
{
  if (index == 0) {
    target = MaxVec();
    if (path->Lock()) {
      Path* p = path;
      if (p->state == 2) {
        p->Update();
        int n = p->size();
        if (n > 1) {
          for (index = n - 1; index > 0; --index) {
            Path* q = path;
            Unit* u = owner->unit;
            q->Update();
            PathPoint* pp = &q->first[index];
            AIMap* m = *DAT_01279d80->map;
            if (!m->GetPositionInfo(pos, &pp->pos, u->hull, 0))
              break;
          }
          Path* r = path;
          r->Update();
          Vec3 v = r->first[index].pos;
          v.y = owner->unit->height + v.y;
          target = v;
        }
      }
      path->Unlock();
    }
  }
  const Vec3& m = MaxVec();
  if (target.x != m.x || target.y != m.y || target.z != m.z) {
    Vec3 t(target);
    Vec3 d = t - *pos;
    YawPitch yp;
    yp.FromVec(&d);
    *out = Vec3(yp.yaw, yp.pitch, (float)sqrt(d.y * d.y + d.x * d.x + d.z * d.z));
    return;
  }
  *out = ZeroVec();
}
