// STATUS: MATCH
// DOES: [Lights] Works out the baked ambient light at a point from the light probe data of the level; without such data it returns default lighting and an empty position.
// NAME: sr::srLightManager::EvaluateProbe
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct Xform {
  Quat q;
  Vec3 p;
};
extern Quat g_identQuat;
extern Vec3 g_zeroVec;
struct Rec;
extern Rec g_defaultRec;
struct Arg2 {
  void CopyFrom(Rec* r);
};
struct Obj {
  bool Eval(int a, Arg2* b, Xform* c, int d);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0xd0];
  unsigned h;   // +0xd0
  bool Slot_QueryOrDefault(int a, Arg2* b, Xform* c);
};

// FUNCTION: 00700590
bool Self::Slot_QueryOrDefault(int a, Arg2* b, Xform* c)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) {
    o->Eval(a, b, c, 0);
    return true;
  }
  b->CopyFrom(&g_defaultRec);
  c->p.x = g_zeroVec.x; c->p.y = g_zeroVec.y; c->p.z = g_zeroVec.z;
  c->q.x = g_identQuat.x; c->q.y = g_identQuat.y; c->q.z = g_identQuat.z; c->q.w = g_identQuat.w;
  return false;
}
