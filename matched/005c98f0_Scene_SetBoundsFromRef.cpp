// STATUS: MATCH
// DOES: [AI] Gives an AI a place to go to and an object to go with it, or takes both back.
// NAME: gaia::AI::SetScriptPlace
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct __declspec(align(16)) Frame {
  float m[9];
  Vec3 pos;
};
struct Record44 {
  int d[11];
  Record44& Assign(const Record44& o);
  void Release();
};
struct Ref {
  int pad_0;
  int id;
};

struct Scene {
  char pad_0[0x48];
  Record44 rec;
  int refId;
  bool hasRec;
  Vec3 bounds;
  Frame ComputeAveragePosition();
  void SetBoundsFromRef(const Record44* r, const Ref* ref);
};

// FUNCTION: 005c98f0
void Scene::SetBoundsFromRef(const Record44* r, const Ref* ref) {
  if (ref) refId = ref->id;
  else refId = 0;
  hasRec = r != 0;
  if (r) {
    rec.Assign(*r);
    bounds = ComputeAveragePosition().pos;
    return;
  }
  rec.Release();
  static Vec3 s_max(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
  bounds = s_max;
}
