// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Keeps a ray hit if it is nearer than the one kept so far.
// NAME: hkNearestHitCollector_addRayHit
struct Vector {
  float x, y, z, w;
  Vector& operator=(const Vector& rhs) {
    x = rhs.x;
    y = rhs.y;
    z = rhs.z;
    w = rhs.w;
    return *this;
  }
};

struct Hit {
  Vector normal;
  float fraction;
  volatile int extra;
};
struct Result : Hit {
  int pad[2];
  unsigned shapeKeys[8];
  int level;
};

struct NearestHitCollector {
  void* vptr;
  float earlyOutFraction;
  bool hasHit;
  Result* result;
  void vf00(const void* body, const Hit& hit);
};

// FUNCTION: 00a70850
void NearestHitCollector::vf00(const void* body, const Hit& hit) {
  if (hit.fraction < earlyOutFraction) {
    earlyOutFraction = hit.fraction;
    result->normal = hit.normal;
    result->fraction = hit.fraction;
    Result* volatile& current = result;
    Result* dst = current;
    dst->extra = hit.extra;
    result->shapeKeys[result->level] = ~0U;
    hasHit = true;
  }
}
