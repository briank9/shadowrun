// STATUS: MATCH
// DOES: [Camera] Puts the free debug camera behind the object it follows, or back to its start.
// NAME: sr::FlyGhost::ResetView
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Mat3;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& t) : x(t.x), y(t.y), z(t.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    explicit Vec3(const Mat3&);
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3& operator+=(Vec3 v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vec3 operator*(float k) const { return Vec3(x*k, y*k, z*k); }
};
struct Mat3 {
    Vec3 r[3];
    Vec3 t;
    void SetFromEulerAngles(const Vec3&);
};
struct Obj {
    char pad[0x90];
    Mat3 pose;
};
struct Camera {
    char pad[0xc];
    float fov, nearPlane;
    Vec3 euler, pos;
    float time, unused;
    Vec3 targetEuler, targetPos;
    int pad4c;
    Mat3 transform;
    unsigned h;
    int pad84;
    bool reverse;
    void ResetPoseAndEuler();
};

// FUNCTION: 007c1330
void Camera::ResetPoseAndEuler()
{
    Obj* obj = Resolve(&g_HandleTable[h & 0xffff], h);
    nearPlane = 0.1f;
    fov = 35.0f;
    time = 0.0f;
    if (obj) {
        const Mat3& m = obj->pose;
        pos = m.t;
        Vec3 a(m); euler = a;
        pos.y += 2.0f;
        Vec3 offset = m.r[2]; pos += offset * -1.0f;
    } else {
        pos = Vec3(0.0f, 1.5f, -5.0f);
        euler = Vec3(0.0f, 0.35f, 0.0f);
    }
    if (reverse) {
        targetPos = pos;
        targetEuler = euler;
        pos = Vec3(0.0f, 1.5f, -5.0f);
        euler = Vec3(0.0f, 0.35f, 0.0f);
    } else {
        targetPos = Vec3(0.0f, 1.5f, -5.0f);
        targetEuler = Vec3(0.0f, 0.35f, 0.0f);
    }
    transform.t = pos;
    transform.SetFromEulerAngles(euler);
}
