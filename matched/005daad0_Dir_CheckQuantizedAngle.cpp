// STATUS: MATCH (__declspec(noalias) on FromVec lets the q->pos.x load move above the g_lvl chain)
// DOES: [AI] Tells whether a cell has cover against a given point.
// NAME: gaia::AIMap::Grid::HasCover
struct Vec3 { float x, y, z; };
struct YawPitch {
  float yaw, pitch, roll;
  __declspec(noalias) void FromVec(const Vec3* v);   // 0x598270
};
struct Sector { int v; Sector(int x) : v(x) {} void Map(const float* a); __forceinline void Set(float a) { Map(&a); } };      // 0x5efc80
struct Quad { int v; Quad(int x) : v(x) {} void Map(const float* a); __forceinline void Set(float a) { Map(&a); } };        // 0x608c40
__forceinline Sector ToSector(float a) { Sector s(0); s.Set(a); return s; }
__forceinline Quad ToQuad(float a) { Quad s(1); s.Set(a); return s; }
struct Table12 { int Test(Sector s, Quad q, int z, int c); char pad[12]; }; // 0x6083a0
struct Entry { char pad_0[0xc]; Table12 t[16]; };
struct EntryArr { char pad_0[0x24]; Entry* e; };
struct Lvl { char pad_0[0x3c0]; EntryArr** arr; };
extern Lvl* g_lvl;

struct Query { char pad_0[8]; int idx; int sub; int pad10; Vec3 pos; };

struct Dir {
  char pad_0[0x28];
  short* map;
  bool Check(Query* q, const float* p, int c);
};

// FUNCTION: 005daad0
bool Dir::Check(Query* q, const float* p, int c) {
  short k = map[q->idx];
  if (k == -1) return false;
  Entry* e = (Entry*)((char*)(*g_lvl->arr)->e + k * 0xd0);
  Vec3 d;
  d.x = (float)((double)p[0] - q->pos.x);
  d.y = (float)((double)p[1] - q->pos.y);
  d.z = (float)((double)p[2] - q->pos.z);
  YawPitch yp;
  yp.FromVec(&d);
  Sector s = ToSector(yp.pitch);
  Quad u = ToQuad(yp.yaw);
  int i = q->sub;
  return e->t[i].Test(s, u, 0, c) > 0;
}
