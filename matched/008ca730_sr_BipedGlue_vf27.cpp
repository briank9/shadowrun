// STATUS: MATCH
// DOES: [Physics] Casts a ray against the body parts of a character and shows an effect or sends a message where a hit is stopped.
// NAME: sr::BipedGlue::CastRay
#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
  Vec3 operator-(const Vec3& v) const { Vec3 r; r.x = x - v.x; r.y = y - v.y; r.z = z - v.z; return r; }
  void Scale(float scale) { x *= scale; y *= scale; z *= scale; }
  void Offset(const Vec3& v, float scale) { x -= v.x * scale; y -= v.y * scale; z -= v.z * scale; }
  __declspec(noinline) float Length() const { return sqrtf(x*x + y*y + z*z); } // 0x4a9050
};
extern const float g_zero, g_one, g_epsilon;
struct __declspec(align(16)) Transform {
  float m[9];
  Vec3 position;
  Vec3 GetPosition() const { return Vec3(position.x, position.y, position.z); }
  void Identity() {
    float z = g_zero, o = g_one;
    m[0] = o; m[1] = z; m[2] = z;
    m[3] = z; m[4] = o; m[5] = z;
    m[6] = z; m[7] = z; m[8] = o;
  }
  void BuildFrame(const Vec3&, int, int, int); // 0x5294e0
};
struct Pair {
  int lo, hi;
  bool operator==(const Pair& o) const { return lo == o.lo && hi == o.hi; }
};
extern Pair g_defaultId; // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind&); };
struct Team {
  int id;
  Team(int); // 0x4e8df0
  int Lookup(const Team&); // 0x4ea140
};
struct Contact {
  Vec3 point;
  char pad_c[0x26 - 0xc];
  unsigned short id;
  char pad28[8];
  Pair key;
  Team team;
};
struct Result { int flags; float fraction; };
void CopyPoint(Vec3*, Contact*); // 0x609fb0
struct Params {
  Vec3 pos;
  Team team;
  float weight;
  int type, flags;
  __forceinline Params() : team(0xff) {}
};
void* FillMessage(Params*, int, int); // 0x8c9dd0
struct Receiver {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void Send(void*);
};
struct ReceiverRef { Receiver* Get(); }; // 0x4f1460
struct Ref { unsigned h; void* Get(); }; // 0x4ce200
struct Biped {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual int Make(Biped*, Biped*, int, int, int, int, int, int); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
  virtual void v72(); virtual const Transform& GetTransform(void*);
  unsigned short id;
  unsigned short Id() const { return id; }
  char pad6[0x60-6];
  Ref ref;
  char pad64[0x80-0x64];
  Team team;
  ReceiverRef receiver;
  char pad85[0x984-0x85];
  float progress;
  bool IsActive(); // 0x7afa30
  Vec3 Position(); // 0x7ab420
  Kind GetKind(); // 0x611c90
};
struct __declspec(align(8)) HandleEntry { Biped* obj; unsigned tag; };
extern HandleEntry g_HandleTable[]; // 0x11e8cf0
__forceinline Biped* Resolve(const unsigned& h) {
  volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
  Biped* obj = p->obj;
  unsigned tag = p->tag;
  volatile HandleEntry entry;
  entry.obj = obj;
  unsigned value = h;
  entry.tag = tag;
  unsigned __int64 a = entry.tag;
  unsigned __int64 b = value;
  return a == b ? entry.obj : 0;
}

__forceinline void ReadEntry(unsigned h) {
  volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
  Biped* obj = p->obj;
  unsigned tag = p->tag;
  volatile HandleEntry entry;
  entry.obj = obj;
  entry.tag = tag;
}
void __cdecl Order_Callback(); // 0x7fc340
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1(); virtual void Post(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void SetTarget(int); virtual void v7();
  virtual void v8(); virtual void SetDirection(const Vec3&);
  char data[0xfc];
  OrderFormsrEvent(const Pair&, const Kind&, int, int, const Transform&, int, int, void (__cdecl*)()); // 0x7f9f50
  static void* operator new(unsigned); // 0x71e280
  static void operator delete(void*);
};

namespace Havok {
struct SkeletonGlue {
  char pad[0x14];
  unsigned owner;
  void vf27(int, int, Contact*, Result*); // 0x613580
};
}
namespace sr {
struct BipedGlue : Havok::SkeletonGlue {
  char pad18[0xac-0x18];
  bool createEvent;
  void vf27(int, int, Contact*, Result*);
};

// FUNCTION: 008ca730
void BipedGlue::vf27(int a, int b, Contact* hit, Result* result) {
  Biped* self = Resolve(owner);
  ReadEntry(self->ref.h);
  Biped* body = Resolve(owner);
  if (body->progress >= 1.0f || self->Id() == hit->id) return;
  float saved = result->fraction;
  result->fraction = 1.0f;
  Havok::SkeletonGlue::vf27(a, b, hit, result);
  if (result->fraction != 1.0f) return;
  result->fraction = saved;

  Pair* key = &hit->key;
  if (*key == g_defaultId || !body->IsActive()) return;
  Team* team = &hit->team;
  const Team& ownTeam = body->team;
  if (team->Lookup(ownTeam) != 1) return;
  if (createEvent) {
    Vec3 point;
    CopyPoint(&point, hit);
    Vec3 origin = body->GetTransform(body->ref.Get()).GetPosition();
    Vec3 dir = origin - point;
    float len = dir.Length();
    if (len <= g_epsilon)
      dir = Vec3(0, -1, 0);
    else
      dir.Scale(1.0f / len);
    Vec3 pos = body->Position();
    pos.Offset(dir, 0.5f);
    Transform m;
    m.Identity();
    m.position = pos;
    m.BuildFrame(dir, 1, 2, 0);
    OrderFormsrEvent* ev = new OrderFormsrEvent(*key, body->GetKind(), 3, 0, m, 0, 0, Order_Callback);
    typedef void (__thiscall* SetTargetFn)(OrderFormsrEvent*, int);
    SetTargetFn* methods = *(SetTargetFn**)ev;
    methods[6](ev, body->Make(body, body, 0, 0, 0, 0, 1, 0));
    ev->SetDirection(dir);
    ev->Post();
  } else {
    Receiver* receiver = body->receiver.Get();
    if (receiver) {
      Vec3 point;
      CopyPoint(&point, hit);
      Params msg;
      msg.pos = point;
      msg.team = *team;
      msg.weight = 1.0f;
      msg.type = 8;
      msg.flags = 0;
      receiver->Send(FillMessage(&msg, 0, 0));
    }
  }
}
}
