// STATUS: MATCH
// DOES: [AI] Finds the danger zone, such as that of a grenade, in which an AI character stands and sends it out of there; ends the escape when there is none.
// NAME: sr::State_Evade::StartMove
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float LengthSq() const { return x * x + y * y + z * z; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};

struct R { int v; R() {} R(const R& o) : v(o.v) {} };
struct Info { char pad_0[0x24]; Vec3 pos; };
struct Move { void Start(const Vec3* a, const Vec3* b, int c, const R& r, int d, float f, int g, int h, int i); }; // 0x5f0140

struct Zone {
    int pad_0;
    Vec3 pos;                                    // +4
    float radius;                                // +0x10
    int pad_14;
    bool flag;                                   // +0x18
};
struct ZoneList { char pad_0[0x50]; Zone** first; Zone** last; };

struct Actor {
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
    V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) V10(k)
    virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4();
    virtual Info* GetInfo();                     // 115 (0x1cc)
    V10(m) virtual void n0(); virtual void n1(); virtual void n2(); virtual void n3(); virtual void n4(); virtual void n5();
    virtual R MakeR();                           // 132 (0x210)
    Move* GetMover();                            // 0x5bdcd0
    char pad_8[0x28];
    double t;                                    // +0x30
    char pad_38[0x180 - 0x38];
    ZoneList* zones;                             // +0x180
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH2(HandleEntry* p, unsigned h) {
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

namespace sr {
struct State_Evade {
  char pad_0[0x20];
  unsigned h;                                    // +0x20
  char pad_24[0x48 - 0x24];
  float field_48;
  bool field_4c;
  char pad_4d[0x58 - 0x4d];
  bool field_58;
  char pad_59[3];
  Vec3 target;                                   // +0x5c
  char pad_68[0x81 - 0x68];
  bool field_81;
  void Reset();
};

// FUNCTION: 00820480
void State_Evade::Reset()
{
  Actor* o = (Actor*)ResolveH2(&g_HandleTable[h & 0xffff], h);
  field_81 = false;
  target = Vec3::Max();
  Info* info = o->GetInfo();
  const Vec3& p = info->pos;
  for (Zone** it = o->zones->first; it != o->zones->last; ++it) {
    Zone* z = *it;
    float d2 = (p - z->pos).LengthSq();
    if (d2 < z->radius * z->radius) {
      const Vec3& m = Vec3::Max();
      target.Set(m.x, m.y, m.z);
      if (!(target == Vec3::Max())) {
        Info* inf = o->GetInfo();
        o->GetMover()->Start(&inf->pos, &target, 10, o->MakeR(), 0, 0.0f, 0, 0, 0);
        field_81 = z->flag;
      }
      break;
    }
  }
  if (target == Vec3::Max()) {
    float t = (float)o->t;
    field_4c = false;
    field_48 = t;
    field_58 = true;
  }
}
}
