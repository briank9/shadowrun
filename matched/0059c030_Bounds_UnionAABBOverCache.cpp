// STATUS: MATCH
// DOES: [AI] Returns the box that contains all platoons of an encounter.
// NAME: gaia::Encounter::GetBounds
struct AABB {
  float minX, minY, minZ, maxX, maxY, maxZ;
  AABB() {}
  AABB(float a, float b, float c, float d, float e, float f) : minX(a), minY(b), minZ(c), maxX(d), maxY(e), maxZ(f) {}
  AABB(const AABB& o) : minX(o.minX), minY(o.minY), minZ(o.minZ), maxX(o.maxX), maxY(o.maxY), maxZ(o.maxZ) {}
  AABB& operator=(const AABB& o) { minX = o.minX; minY = o.minY; minZ = o.minZ; maxX = o.maxX; maxY = o.maxY; maxZ = o.maxZ; return *this; }
};

struct Entry {
  AABB GetBounds();      // 0x5a33b0
};

struct Cache {
  int Count();           // 0x4808c0
  Entry* Get(int i);     // 0x480a20
};

struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct Pool {
  char pad_0[0x8c];
  Cache cache;
  AABB Bounds_UnionAABBOverCache();
};

struct Box {
  float x0, y0, z0, x1, y1, z1;
  __forceinline void Init(const AABB& b) {
    x0 = b.minX; y0 = b.minY; z0 = b.minZ;
    x1 = b.maxX; y1 = b.maxY; z1 = b.maxZ;
  }
  __forceinline void Grow(const AABB& r) {
    if (!(x0 < r.minX)) x0 = r.minX;
    if (!(y0 < r.minY)) y0 = r.minY;
    if (!(z0 < r.minZ)) z0 = r.minZ;
    if (!(x1 > r.maxX)) x1 = r.maxX;
    if (!(y1 > r.maxY)) y1 = r.maxY;
    if (!(z1 > r.maxZ)) z1 = r.maxZ;
  }
};

// FUNCTION: 0059c030
AABB Pool::Bounds_UnionAABBOverCache() {
  Box box;
  if (cache.Count()) {
    Entry* e0 = cache.Get(0);
    box.Init(e0->GetBounds());
    __declspec(align(8)) CacheIter it(&cache);
    it.Reset();
    it.Release();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      box.Grow(e->GetBounds());
    }
  }
  return AABB(box.x0, box.y0, box.z0, box.x1, box.y1, box.z1);
}
