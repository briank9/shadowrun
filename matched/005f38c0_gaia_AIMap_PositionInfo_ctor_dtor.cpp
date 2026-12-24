// STATUS: MATCH
// DOES: [Spawning] Picks random points in a spawn box that lie on usable ground of the AI map and adds them to a list.
// NAME: SpawnBox_PickPoints
extern const float g_two;                                 // 0xf1b194
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct __declspec(align(16)) Transform {
  float m[12];
  __forceinline void Set(const Quat& q, const Vec3& pos) {
    float two = g_two;
    float xy = q.x * q.y;
    float zy = q.z * q.y;
    float zx = q.z * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0] = xx + ww - yy - zz;
    m[3] = (xy - wz) * two;
    m[6] = (zx + wy) * two;
    m[1] = (wz + xy) * two;
    m[4] = ww - xx + yy - zz;
    m[7] = (zy - wx) * two;
    m[2] = (zx - wy) * two;
    m[5] = (wx + zy) * two;
    m[8] = ww - xx - yy + zz;
    m[9] = pos.x;
    m[10] = pos.y;
    m[11] = pos.z;
  }
};

struct Box {
  Vec3 position;
  float pad;
  Quat rotation;
  Vec3 halfSize;
};
struct Cell {
  int type, index;
  int pad[3];
  Vec3 pos;
  Cell();   // 0x5e6e40
};
struct Grid {
  char data[0x40];
  void QueryPointTile(const Vec3&, Cell&, bool);   // 0x5db8f0
  bool Valid(const Cell&);                        // 0x5da8e0
  bool Claim(const Cell*, Cell*, bool, bool);            // 0x5dbb80
};
struct TileSet { Grid* grids; int num; };
struct AIMap { char pad[0x30]; TileSet sets[2]; };
struct NodeRef { AIMap* p; };
struct World { char pad[0x3c0]; NodeRef* map; };
extern World* g_World;
void QueryPosition(const Vec3&, Cell&, int);   // 0x5dc540

struct Color { int v; Color* Set(int c); };   // 0x4e8df0
extern const float g_Height;                  // 0xf2e39c
extern float g_RandScale;                     // 0x126e4b8
unsigned Rand_NextWord();                     // 0x487f60
inline float Random() { return (float)(int)(Rand_NextWord() & 0xffffff) * g_RandScale; }

namespace gaia {
struct AIMap_PositionInfo {
  void* field_04;
  Vec3 pos;
  float f14;
  int f18;
  short f1c;
  Color color;
  AIMap_PositionInfo(const Vec3& p) {
    color.Set(0xff);
    pos.x = p.x; pos.y = p.y; pos.z = p.z;
    f14 = g_Height;
    f18 = 100;
    field_04 = 0;
    f1c = 0;
  }
  virtual ~AIMap_PositionInfo();              // 0x5e6e10
};
struct Positions {
  void PushBack(const AIMap_PositionInfo&);  // 0x599960
};

// FUNCTION: 005f38c0
void __stdcall SampleBox(const Box& box, Positions& out, int flags) {
  Cell origin;
  Vec3 pos;
  pos.x = box.position.x;
  pos.y = box.position.y;
  pos.z = box.position.z;
  QueryPosition(pos, origin, flags);
  int count = 0;
  if (origin.index == -1) return;
  NodeRef* ref = g_World->map;
  int type = origin.type;
  AIMap* map = ref->p;
  int group = (type == 1 || type == 4 || type == 3) ? 1 : 0;
  Grid* grid = &map->sets[group].grids[origin.index];
  int attempts = 0;
  bool done = false;
  Transform t;
  t.Set(box.rotation, box.position);
  do {
    Vec3 q;
    q.x = box.halfSize.x * Random() * 2.0f - box.halfSize.x;
    q.y = box.halfSize.y * Random() * 2.0f - box.halfSize.y;
    q.z = box.halfSize.z * Random() * 2.0f - box.halfSize.z;
    Vec3 point;
    point.x = t.m[3]*q.y + t.m[0]*q.x + t.m[6]*q.z + t.m[9];
    point.y = t.m[4]*q.y + t.m[1]*q.x + t.m[7]*q.z + t.m[10];
    point.z = t.m[5]*q.y + t.m[2]*q.x + t.m[8]*q.z + t.m[11];
    Cell candidate;
    grid->QueryPointTile(point, candidate, true);
    if (candidate.index != -1 && grid->Valid(candidate)) {
      grid->Claim(&candidate, &candidate, true, true);
      Color c; c.Set(0xfe);
      AIMap_PositionInfo info(candidate.pos);
      out.PushBack(info);
      if (count++ >= 20) done = true;
    }
    if (attempts > 2000) done = true;
    ++attempts;
  } while (!done);
}
}
