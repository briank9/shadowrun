// STATUS: 78.8% structure, calls, static default and length exact; only xmm register allocation differs (original keeps the local point in xmm0-2 and accumulates in xmm3-5)
struct DVec3 { double x, y, z; };
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(const DVec3& d) : x((float)d.x), y((float)d.y), z((float)d.z) {}
};

struct Mat34 {
  Vec3 r0, r1, r2, pos;
};

__forceinline DVec3 Xform(const Mat34& m, const Vec3& p) {
  DVec3 r;
  r.x = (double)m.r0.x * p.x + (double)m.r1.x * p.y + (double)m.r2.x * p.z + m.pos.x;
  r.y = (double)m.r0.y * p.x + (double)m.r1.y * p.y + (double)m.r2.y * p.z + m.pos.y;
  r.z = (double)m.r0.z * p.x + (double)m.r1.z * p.y + (double)m.r2.z * p.z + m.pos.z;
  return r;
}

inline const Vec3& ZeroVec() { static Vec3 v(1.0f, 1.0f, 1.0f); return v; }

struct Skel {
  char pad[0x238];
  int* boneIds;                                           // +0x238
  char pad2[0x250 - 0x23c];
  Mat34* mats;                                            // +0x250
};
struct SkelRef { int d; Skel* Get(); };                          // 0x4ce200
struct Model {
  char pad[0x60];
  SkelRef skel;                                           // +0x60
};
struct BoneMap { char pad[0x34]; unsigned char* /*unused*/ p30; };
struct BoneTable { char pad[0x34]; int* map; };
struct BoneTableRef { int d; BoneTable* Table_GetEntryPtrByKey_005bb620(); };   // 0x5bb620
struct Actor {
  char pad[0x60];
  SkelRef skel;                                           // +0x60
  char pad64[0xa0 - 0x64];
  BoneTableRef bones;                                     // +0xa0
};
struct ActorRef { int d; Actor* Get(); };                        // 0x71ea70
struct Thing {
  char pad[0x60];
  SkelRef skel;                                           // +0x60
};
struct NodeObj {
  char pad[0x90];
  Mat34 world;                                            // +0x90
};
struct NodeRef { int d; NodeObj* Get(); };                       // 0x4ce200
struct Thing2 {
  char pad[0x60];
  NodeRef node;                                           // +0x60
};
struct ThingRef { int d; Thing2* Table_LookupByKeyWord3(); };    // 0x5bf270

struct Attach {
  char pad[0x426];
  bool onActor;                                           // +0x426
  bool onThing;                                           // +0x427
  ActorRef actor;                                         // +0x428
  ThingRef thing;                                         // +0x42c
  Vec3 local;                                             // +0x430
  char pad43c[0x446 - 0x43c];
  unsigned char bone;                                     // +0x446
  Vec3 GetWorldPosition(int* boneId);
};

// FUNCTION: 008cfb30
Vec3 Attach::GetWorldPosition(int* boneId) {
  *boneId = 0;
  if (onActor) {
    Actor* a = actor.Get();
    if (a) {
      Skel* s = a->skel.Get();
      int idx = a->bones.Table_GetEntryPtrByKey_005bb620()->map[bone];
      DVec3 r = Xform(s->mats[idx], local);
      *boneId = s->boneIds[idx];
      return r;
    }
  } else if (onThing) {
    Thing2* t = thing.Table_LookupByKeyWord3();
    if (t) {
      DVec3 r = Xform(t->node.Get()->world, local);
      return r;
    }
  }
  return ZeroVec();
}
