// STATUS: 42.4% FlyPath neighbor expansion. Loop register, grid pointer reloads and local stack offsets differ, both 1925 bytes.
#include <math.h>
extern "C" __declspec(dllimport) int __cdecl memmove_s(void*, unsigned, const void*, unsigned);

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct Bounds {
  int type, index, block, row, cell;
  Vec3 pos;
  Bounds();
  int group() const { return type == 1 || type == 4 || type == 3 ? 1 : 0; }
};

struct Id {
  int value;
  Id(int value);
};

namespace gaia {
struct AIMap_PositionInfo {
  virtual ~AIMap_PositionInfo();
  void* owner;
  Vec3 pos;
  float radius;
  int score;
  short flags;
  Id id;

  AIMap_PositionInfo(const Vec3& p, const Id&) : id(0xff) {
    pos.x = p.x;
    pos.y = p.y;
    pos.z = p.z;
    radius = 0.4f;
    score = 100;
    owner = 0;
    flags = 0;
  }
};

struct PositionList { int count; };
void Obj_DecodePackedFields(unsigned, Bounds&);
int Scan_MaxFieldWithFilter(const PositionList*, const AIMap_PositionInfo&, const AIMap_PositionInfo&);

unsigned Hash_Combine5Fields(const Bounds&);

struct CellIds {
  unsigned short values[16];
  CellIds();
};
struct CellFlags {
  int bits[4];
  CellFlags();
};
struct Row {
  unsigned short a, blocked, c, d;
  CellIds ids;
  CellFlags flags;
  Row() : a(0), blocked(0), c(0), d(0) {}
  Row& operator=(const Row&);
};
struct Block {
  Row rows[16];
  int pad;
};
struct Entry {
  int area;
  char pad04[0x20-4];
  short* blocks;
  char pad24[0x40-0x24];
};
struct Group { Entry* entries; int count; };
struct Params {
  float height;
  char pad4[12];
  float step;
  char pad14[0x5c-0x14];
};
struct Area {
  char data[0x74];
  bool Contains(const Vec3&) const;
};
struct Grid {
  char pad0[0x18];
  Block* blocks;
  char pad1c[0x30-0x1c];
  Group groups[2];
  Params params[2];
  Area* areas;
  void Neighbor(const Bounds&, Bounds&, int, int);
  bool Valid(const Bounds&);
  const Row& GetRow(const Entry& e, const Bounds& b) const {
    return blocks[e.blocks[b.block]].rows[b.row];
  }
};
struct Manager { char reserved[0x3c0]; Grid** current; };
extern Manager* manager;
inline Grid* grid() { return *manager->current; }

struct Nodes {
  int allocator;
  unsigned *first, *last, *end;
  void push_back(const unsigned&);
  void erase(unsigned* a, unsigned* b) {
    if (a != b) {
      int count = last - b;
      unsigned* result = a + count;
      if (count > 0) memmove_s(a, count * 4, b, count * 4);
      last = result;
    }
  }
  void clear() { erase(first,last); }
};

struct AIMap_FlyPath {
  char pad0[0xf8];
  int index;
  char padfc[0x128-0xfc];
  Vec3 goal;
  char pad134[0x16c-0x134];
  PositionList list;
  char pad170[0x1a8-0x170];
  char check;
  unsigned id;
  bool vf01(unsigned, Nodes&, int*&);
};

// FUNCTION: 00606a70
bool AIMap_FlyPath::vf01(unsigned current, Nodes& nodes, int*& costs) {
  int count = 0;
  Bounds src, next;
  Obj_DecodePackedFields(current, src);
  const Entry& firstEntry = grid()->groups[src.group()].entries[src.index];
  const Entry* volatile entry = &firstEntry;
  grid()->Neighbor(src, next, 8, 2);
  if (!(grid()->GetRow(firstEntry, next).blocked & (1 << next.cell)) &&
      grid()->Valid(next) && next.pos.y - src.pos.y < grid()->params[src.group()].step) {
    unsigned node = Hash_Combine5Fields(next);
    if (node != current) {
      nodes.push_back(node);
      costs[count++] = 0;
    }
  }
  unsigned candidate;
  for (int i = 0; i < 8; ++i) {
    grid()->Neighbor(src, next, i, 1);
    if (!grid()->Valid(next)) continue;
    float diff = fabsf(src.pos.y - next.pos.y);
    float limit = grid()->params[src.group()].height * 2.0f;
    if (diff > limit) continue;
    candidate = Hash_Combine5Fields(next);
    Id startId(0xfe);
    AIMap_PositionInfo start(Vec3(next.pos.x, next.pos.y + 1.0f, next.pos.z), startId);
    Id endId(0xfe);
    AIMap_PositionInfo end(Vec3(goal.x, goal.y + 1.0f, goal.z), endId);
    if (candidate != current && Scan_MaxFieldWithFilter(&list, start, end) != 100) {
      nodes.push_back(candidate);
      costs[count++] = 0;
    }
    if (check == 1) {
      Grid* g = grid();
      const Entry& e = g->groups[src.group()].entries[index];
      const Row& source = g->GetRow(e, next);
      Row row;
      row = source;
      unsigned short cellId = row.ids.values[next.cell] & 0xfff;
      if (cellId == 0xffb) {
        nodes.clear();
        return true;
      }
      if ((row.ids.values[next.cell] & 0xfff) == id || cellId == 0 ||
          grid()->areas[entry->area].Contains(next.pos))
        return false;
    }
  }
  grid()->Neighbor(src, next, 8, 0);
  if (!(grid()->GetRow(*entry, src).blocked & (1 << src.cell)) &&
      grid()->Valid(next) && src.pos.y - next.pos.y < grid()->params[src.group()].step) {
    candidate = Hash_Combine5Fields(next);
    if (candidate != current) {
      nodes.push_back(candidate);
      costs[count++] = 0;
    }
  }
  return true;
}
}
