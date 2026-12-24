// STATUS: MATCH
// DOES: [Physics] Casts a ray through the physics world and returns the nearest hit: point, surface direction and body.
// NAME: Havok::World::CastRayClosest
struct __declspec(align(16)) Vec16 { float v[4]; };

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct hkBool {
  char b;
  hkBool(const hkBool& o) : b(o.b) {}
};

struct Key {
  int v;
  int w;
  Key(const Key& o) : v(o.v), w(o.w) {}
};

struct Table {
  hkBool Contains(int k);
  Key Find(int k);
};

struct ClosestHitCollector {
  int pad_0[0xd0 / 4];
  ClosestHitCollector(int a, int b, Vec16* from, Vec16* to);
  ~ClosestHitCollector();
  void GetHitPos(Vec3* out);
  void Vec3_TransformAndNormalize(void* v);
  int Wrap_ReleaseMember0xB0();
  Table* GetTable();
  Key GetExtra();
};

void __cdecl Struct_CopyWithZeroTail(Vec16* dst, const void* src);

struct World {
  bool RayCast(ClosestHitCollector* c);
  bool RayCastClosest(int a, int b, const void* from, const Vec3* to, Vec3* pos, int* body,
                      void* normal, int* key, int* extra);
};

// FUNCTION: 0060f420
bool World::RayCastClosest(int a, int b, const void* from, const Vec3* to, Vec3* pos, int* body,
                           void* normal, int* key, int* extra) {
  Vec16 f;
  Struct_CopyWithZeroTail(&f, from);
  Vec16 t;
  Struct_CopyWithZeroTail(&t, to);
  ClosestHitCollector c(a, b, &f, &t);
  bool r;
  if (RayCast(&c)) {
    r = true;
    if (pos) c.GetHitPos(pos);
    if (normal) c.Vec3_TransformAndNormalize(normal);
    if (body) *body = c.Wrap_ReleaseMember0xB0();
    if (key) {
      Table* tb = c.GetTable();
      if (tb->Contains(2).b)
        *key = tb->Find(2).v;
      else
        *key = -1;
    }
    if (extra) *extra = c.GetExtra().v;
  } else {
    r = false;
    if (body) *body = 0;
    if (pos) *pos = *to;
    if (key) *key = -1;
  }
  return r;
}
