// STATUS: MATCH
// DOES: [AI] Rates an area in a place search for cover near a goal: by its cover and its distance.
// NAME: gaia::SearchRequest::RateAreaCoverNear
#include <math.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float Length() const { return sqrtf(x * x + y * y + z * z); }
};

struct Polar {
  float yaw, pitch, dist;
  Polar* ComputeDistance(const Vec3& from, const Vec3& to);   // 0x5ea290
};

struct Octant {
  int v;
  Octant(int x) : v(x) {}
  int ToOctant(const Polar* a, Octant* out);   // 0x5efdb0
};

struct Dir {
  int v;
  Dir(int x) : v(x) {}
  int Wrap_AngleQuantizeDirection(float* p);   // 0x608d20
};

struct Block {   // 900 bytes
  Block(const Block& o);   // 0x5d1e00
  int Rule_ResolveDamageCode(int a, const void* b);   // 0x5e7760
  char d[900];
};

struct Cell {    // 0xd0 bytes
  Cell(const Cell& o);     // 0x5f9bf0
  int Wrap_Forward00608d60(int a1, int a2, int a3, int a4);   // 0x5e8660
  int d[0xd0 / 4];
};

struct NodeTable {
  char pad[0x18];
  Block* blocks;   // +0x18
  char pad1c[8];
  Cell* cells;     // +0x24
};
struct World { NodeTable* tbl; };
struct Game { char pad[0x3c0]; World* world; };
extern Game* g_game;

struct Grid {
  char pad_0[0x14];
  int w;          // +0x14
  int pad_18;
  int h;          // +0x1c
  short* blockIdx;  // +0x20
  int pad_24;
  short* cellIdx;   // +0x28
  void ComputeCellBounds(int ix, int iy, int iz, Vec3* out);   // 0x5dafd0
};

struct Unit {
  char pad_0[0x14];
  Vec3 pos;   // +0x14
};

// FUNCTION: 005fa120
float Nav_ComputeTileCost(Grid& g, int idx, Unit* from, Unit* to, const void* a, int b)
{
  short bi = g.blockIdx[idx];
  if (bi != -1 && g.cellIdx[idx] != -1) {
    Block blk(g_game->world->tbl->blocks[bi]);
    Cell cell(g_game->world->tbl->cells[g.cellIdx[idx]]);
    if (blk.Rule_ResolveDamageCode(b, a) != -1) {
      int w = g.w;
      int wh = g.h * w;
      Vec3 c;
      g.ComputeCellBounds(idx % w, idx / wh, (idx % wh) / w, &c);
      Polar p;
      p.ComputeDistance(c, to->pos);
      Octant o(0);
      Octant o2(0);
      o.ToOctant(&p, &o2);
      Dir dir(1);
      dir.Wrap_AngleQuantizeDirection(&p.yaw);
      int r1 = cell.Wrap_Forward00608d60(o.v, dir.v, 0, 0);
      int r2 = cell.Wrap_Forward00608d60(o2.v, dir.v, 0, 0);
      return (float)(r1 * 50.0 + 1000.0 + r2 * 20.0 - 2.0f * (c - to->pos).Length() + (from->pos - c).Length());
    }
  }
  return -1.0f;
}
