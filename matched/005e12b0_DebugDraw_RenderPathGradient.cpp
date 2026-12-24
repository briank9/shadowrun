// STATUS: MATCH
// DOES: [Debug] Makes the coloured lines that show a jump with run-up on the AI map.
// NAME: AIMapDebug_DrawJump
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vertex { Vec3 pos; unsigned color; };
struct VertexVec { void PushBack(const Vertex& v); };   // 0x5d5d00
struct PathNode { char pad_0[0x14]; Vec3 pos; };
struct Path { Vec3* data; int count; };
struct Entry { char pad_0[0x40]; float height; char pad_44[0x5c - 0x44]; };
struct Cfg { char pad_0[0x3c0]; Entry** entries; };
extern Cfg* g_1279d80;

#define ARGB(a, r, g, b) ((unsigned)((((a) & 0xff) << 24) | (((r) & 0xff) << 16) | (((g) & 0xff) << 8) | ((b) & 0xff)))

__forceinline void SetP(Vertex& v, const Vec3& p, float off) {
  v.pos = p;
  v.pos.y += off;
}

struct DebugDraw {
  int pad_0;
  int type;
  void RenderPathGradient(PathNode* from, PathNode* to, Path* path, VertexVec* out, Vec3* a, Vec3* b);
};

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> inline T Tn(T x){ return x ? x : x; }
// FUNCTION: 005e12b0
void DebugDraw::RenderPathGradient(PathNode* from, PathNode* to, Path* path, VertexVec* out, Vec3* a, Vec3* b) {
  Entry* e = *g_1279d80->entries;
  int idx = (type == 1 || type == 4 || type == 3) ? 1 : 0;
  float off = e[idx].height;
  Vertex v;
  v.color = 0xff7b68ee;
  SetP(v, from->pos, off);
  out->PushBack(v);
  SetP(v, *a, off);
  out->PushBack(v);
  SetP(v, *a, off);
  out->PushBack(v);
  v.color = 0xff7fffd4;
  float t;
  for (int i = 0; i < path->count; i++) {
    Vec3& p = path->data[i];
    float z = p.z;
    float x = p.x;
    v.pos.z = z;
    t = (float)i / (float)path->count;
    v.pos.x = x;
    float y = Tn(p.y);
    _ReadWriteBarrier();
    v.pos.y = t * 0.5 + y;
    out->PushBack(v);
    v.color = ARGB(0xff, 0x7f - (unsigned)(t * 100.0), 0xff - (unsigned)(t * 200.0), 0xd4 - (unsigned)(t * 150.0));
    out->PushBack(v);
  }
  v.color = 0xff800080;
  SetP(v, *b, off);
  out->PushBack(v);
  SetP(v, *b, off);
  out->PushBack(v);
  SetP(v, to->pos, off);
  out->PushBack(v);
}
