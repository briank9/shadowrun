// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Draws the cover ratings of a place of the AI map.
// NAME: gaia::AIMap::CoverBlock::DrawDebug
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Vec3 {
  float x, y, z;
  Vec3() {}
  void Scale(float s) { x = s * x; y = s * y; z = s * z; }
  void operator*=(float s) { x *= s; y *= s; z *= s; }
  void Scale2(float s) { x = x * s; y = y * s; z = z * s; }
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct V3D { float x, y, z; V3D(double a, double b, double c) { x = (float)a; y = (float)b; z = (float)c; } };
struct Vertex { Vec3 pos; unsigned color; };
template<> inline void std::allocator<Vertex>::deallocate(Vertex* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<Vertex> VertexVec;
struct VertexOut { __declspec(noinline) void PushBack(const Vertex& v) { ((VertexVec*)this)->push_back(v); } };   // 0x5d5d00 (vector::push_back)

struct Angles { float pitch, yaw, radius; };
struct Dir {
  int v;
  void ToAngles(Angles* out);                            // 0x5efe90
};
struct DirVec : Vec3 {
  __declspec(noinline) DirVec(const Angles& a) { x = a.pitch; y = a.yaw; z = a.radius; }   // 0x5d9200
};

struct CellRef {
  int type, unit, area, tile, dir;
  Vec3 pos;
  CellRef();                                             // 0x5e6e40
};
struct Tile {
  int pad_0;
  short used;                                            // +0x04
  char pad_6[0x38 - 6];
  int MatchFirstKind(int a, void* b);                    // 0x5fd6b0
};
struct Area { Tile tiles[16]; int tail; };
struct Grid {
  int unit, type;
  float cellH, cellW;
  char pad_10[0x20 - 0x10];
  short* areaMap;
  char pad_24[0x40 - 0x24];
  void Scene_ApplyCommand(int index, int tile, int dir, CellRef* out);   // 0x5da4a0
};
struct GridList { Grid* grids; int count; };
struct Layer { float height; char pad_4[0xc]; float yoff; char pad_14[0x5c - 0x14]; };
struct RowTable {
  char pad_0[0x18];
  Area* areas;
  char pad_1c[0x30 - 0x1c];
  GridList lists[2];
  Layer layers[2];
  Grid* GetGrid(int layer, int idx) { return &lists[layer].grids[idx]; }
  Tile* GetTile(int a, int t) { return &areas[a].tiles[t]; }
};
struct RowTableHolder { RowTable* map; RowTable* Get() const { return map; } };
struct World { char pad[0x3c0]; RowTableHolder* tables; };
extern World* g_world;                                   // 0x1279d80
extern int g_kindTable;                                  // 0x1279e9c

inline RowTable* Tables() { return g_world->tables->Get(); }
struct Cell { int type, idx, x, y; int Layer() const { return (type == 1 || type == 4 || type == 3) ? 1 : 0; } };

inline Layer& Config(int type) { RowTable* map = Tables(); return map->layers[(type == 1 || type == 4 || type == 3) ? 1 : 0]; }
inline int LayerOf(int type) { return (type == 1 || type == 4 || type == 3) ? 1 : 0; }
inline Grid* FindGrid(int type, int idx) { RowTable* map = Tables(); return &map->lists[LayerOf(type)].grids[idx]; }
struct UintPairHolder {
  unsigned bits;
  unsigned Get(int p, unsigned* a, unsigned* b);         // 0x608d60
};

struct Highlight {
  UintPairHolder holders[3];
  void Draw_HighlightQuad(Cell* cell, VertexVec* out);
};

// FUNCTION: 00608700
void Highlight::Draw_HighlightQuad(Cell* cell, VertexVec* out) {
  int idx = cell->idx;
  int type = cell->type;
  Grid* grid = FindGrid(type, idx);
  Tile* tile = &Tables()->areas[grid->areaMap[cell->x]].tiles[cell->y];
  if (tile->used == 0) return;
  int kind = tile->MatchFirstKind(0xff3, &g_kindTable);
  float w = grid->cellW;
  float h = Config(cell->type).height;
  CellRef c;
  grid->Scene_ApplyCommand(cell->x, cell->y, kind, &c);
  Vec3 pos;
  pos.x = c.pos.x + w * 0.5;
  pos.z = c.pos.z + w * 0.5;
  pos.y = Config(cell->type).yoff * 0.5 + c.pos.y;
  Vertex v;
  v.color = 0xffc8c8c8;
  v.pos.x = pos.x;
  v.pos.y = pos.y - h * 0.5;
  v.pos.z = pos.z;
  ((VertexOut*)out)->PushBack(v);
  v.pos.y = pos.y + h * 0.5;
  ((VertexOut*)out)->PushBack(v);
  for (int k = 0; k < 3; k++) {
    if (k == 0) pos.y = pos.y - h * 0.5;
    else if (k == 1 || k == 2) pos.y = pos.y + h * 0.5;
    for (int j = 0; j < 8; j++) {
      unsigned a, b;
      unsigned r = holders[k].Get(j, &a, &b);
      if (r) {
        Angles ang;
        Dir d;
        d.v = j;
        d.ToAngles(&ang);
        DirVec dir(ang);
        dir *= w * 4.0 * 0.5 * 0.5;
        if (a == 0) {
          dir.x = dir.x * 0.3f;
          dir.y = dir.y * 0.3f;
          dir.z = dir.z * 0.3f;
        }
        unsigned color = 0xff32dc00;
        switch (r) {
        case 1: color = 0xffe19600; break;
        case 2: color = 0xffafc800; break;
        case 3: color = 0xff64ff00; break;
        }
        if (b == 1) {
          v.color = 0xffc8c8c8;
          v.pos.x = dir.x + pos.x;
          v.pos.y = dir.y + pos.y;
          v.pos.z = dir.z + pos.z;
          ((VertexOut*)out)->PushBack(v);
          v.pos.y = v.pos.y - 0.05f;
          ((VertexOut*)out)->PushBack(v);
        }
        v.color = color;
        v.pos.x = pos.x;
        v.pos.y = pos.y;
        v.pos.z = pos.z;
        out->push_back(v);
        { V3D t(dir.x + pos.x, dir.y + pos.y, dir.z + pos.z); v.pos.x = t.x; v.pos.y = t.y; v.pos.z = t.z; }
        out->push_back(v);
      }
    }
  }
}
