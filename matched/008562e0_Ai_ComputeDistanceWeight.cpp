// STATUS: MATCH
// DOES: [AI] Rates a plan of a bot team by the distance to its areas and by how many bots are there already.
// NAME: sr::teamMapData::GetPlanWeight
struct Vec3 { float x, y, z; };
struct Node { Vec3 GetPos(); };                            // 0x59e740
struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Node* Next();          // 0x480de0
  void Release();        // 0x480d20
};
float Vec3_DistanceAbsY(const Vec3& a, const Vec3& b);     // 0x5cd7d0
struct Ai {
  char pad_0[0x18];
  float weight;                                            // +0x18
  char pad_1c[0x48 - 0x1c];
  char cache[4];                                           // +0x48
  int AverageOverList(int list);                           // 0x859fe0
};

// FUNCTION: 008562e0
float __stdcall Ai_ComputeDistanceWeight(Ai* ai, int b, int c, int list, Vec3 pos, int e, float* out)
{
  float w = ai->weight;
  if (w == 0.0f) return 0.0f;
  *out = 3.402823466e+38F;
  CacheIter it((Cache*)ai->cache);
  it.Reset();
  for (Node* n = it.Next(); n != 0; n = it.Next()) {
    it.Release();
    float d = Vec3_DistanceAbsY(pos, n->GetPos());
    if (d < *out) *out = d;
  }
  float m = *out;
  if (m > 200.0) w = w * 0.5;
  else if (m > 100.0) w = w * 0.75;
  else if (m < 25.0) w = w * 1.25;
  else if (m < 50.0) w = w * 1.149999976158142;
  switch (ai->AverageOverList(list)) {
  case 0: w = w * 0.5; break;
  case 1: w = w * 0.75; break;
  case 3: w = w * 1.25; break;
  }
  return w;
}
