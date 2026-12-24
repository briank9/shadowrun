// STATUS: MATCH
// DOES: [Physics] Returns speed and spin of an object, or zero when it has no physics body.
// NAME: Havok::Collidable::GetVelocities
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual void Query(Vec3* a, Vec3* b);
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
  char pad_0[0xa0];
  unsigned h;   // +0xa0
  void Pose_QueryAndForward(Vec3* a, Vec3* b);
};

// FUNCTION: 006116b0
void Self::Pose_QueryAndForward(Vec3* a, Vec3* b)
{
  *a = Zero();
  *b = Zero();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->Query(a, b);
}
