// STATUS: MATCH
// DOES: [AI] Lists the neighbouring map cells a ground path can move to from a cell with their costs. With checking on, it stops as soon as a neighbour belongs to the target area or to some other area.
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

inline Vec3 Raised(const Vec3& v) { return Vec3(v.x, v.y + 1.0f, v.z); }
struct Target {
  int type, map, area, cell, bit;
  Vec3 pos;
  Target();  // 0x5e6e40
};

struct Id {
  int value;
  Id(int value);  // 0x4e8df0
};

struct TileEntryStates { unsigned short states[16]; TileEntryStates(); };  // 0x5d8cc0
struct TileEntryRest { int d[4]; TileEntryRest(); };                     // 0x5d8a20
struct TileEntry {
  unsigned short mask, f2, f4, f6;
  TileEntryStates words;
  TileEntryRest rest;
  TileEntry() : mask(0), f2(0), f4(0), f6(0) {}
  TileEntry& operator=(const TileEntry& o);  // 0x5fcf40
};
struct Tile { TileEntry entries[16]; int tail; };

struct Map;
struct MapArray { Map* maps; int size; };
struct TileManager {
  int p0[6];
  Tile* tiles;  // 0x18
  int p1c[5];
  MapArray maps[2];  // 0x30
  int GetIndexValue(const Target* t);                        // 0x596180
  bool TryPlace(const Target* from, Target* out, int dir, int mode);  // 0x594b00
  void Neighbor(const Target* from, Target* out, int dir, int mode);  // 0x594b20
};
struct World { char pad[0x3c0]; TileManager** manager; TileManager* Mgr() { return *manager; } };
extern World* g_world;
inline TileManager* Manager() { TileManager* const& r = *g_world->manager; return r; }
struct Map {
  int p0[8];
  short* ids;
  int rest[7];
  __forceinline TileEntry* GetCell(const Target* r) { return &Manager()->tiles[ids[r->area]].entries[r->cell]; }
};

struct UVec {
  int alval; unsigned* first; unsigned* last; unsigned* end;
  // The bodies are here because cl then knows that push_back does not keep the address of the value
  // (std::vector copies it first); that lets the three keys below share one stack slot.
  void MoveAndFill(unsigned* where, unsigned n, const unsigned& v);
  __declspec(noinline) void InsertN(unsigned* where, unsigned n, const unsigned& v) {  // 0x5926c0
    unsigned copy = v;
    MoveAndFill(where, n, copy);
  }
  __declspec(noinline) void push_back(const unsigned& v) {  // 0x5ec640
    if (last != end) *last++ = v;
    else InsertN(last, 1, v);
  }
  void clear();                       // 0x5ebc70
};
struct IntArr { int* data; int& operator[](int i) { return data[i]; } };

void Obj_DecodePackedFields(unsigned packed, Target* t);  // 0x5e8da0
unsigned Hash(const Target* t);                            // 0x5e8cb0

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

struct PositionList { int d[15]; };
int Scan_MaxFieldWithFilter(const PositionList*, const AIMap_PositionInfo&, const AIMap_PositionInfo&);

struct AIMap_GridPath {
  char pad0[0xf4];
  int type;       // 0xf4
  int mapIndex;   // 0xf8
  char padfc[0x128 - 0xfc];
  Vec3 pos;       // 0x128
  char pad134[0x16c - 0x134];
  PositionList list;  // 0x16c
  char flag;      // 0x1a8
  int target;     // 0x1ac
  bool vf01(unsigned packed, UVec* out, IntArr* costs);
};

// FUNCTION: 00607850
bool AIMap_GridPath::vf01(unsigned packed, UVec* out, IntArr* costs) {
  int count = 0;
  Target dest;
  Target cur;
  Obj_DecodePackedFields(packed, &dest);
  Id startId(0xfe);
  AIMap_PositionInfo start(Raised(pos), startId);
  for (int i = 0; i < 9; i++) {
    if (Manager()->GetIndexValue(&dest) == 0xff1 && Manager()->TryPlace(&dest, &cur, i, 1)) goto found;
    if (Manager()->TryPlace(&dest, &cur, i, 2)) goto found;
    if (Manager()->TryPlace(&dest, &cur, i, 1)) goto found;
    if (!Manager()->TryPlace(&dest, &cur, i, 0)) continue;
    {
      World* w = g_world;
      int t = type;
      int index = mapIndex;
      TileManager* m = w->Mgr();
      Map* map = &m->maps[(t == 1 || t == 4 || t == 3) ? 1 : 0].maps[index];
      Target t2;
      Manager()->Neighbor(&cur, &t2, 8, 2);
      if ((1 << t2.bit) & map->GetCell(&t2)->f2) continue;
    }
  found:
    {
      unsigned h = Hash(&cur);
      unsigned key = h;
      Id endId(0xfe);
      AIMap_PositionInfo end(Raised(cur.pos), endId);
      if (h != packed && Scan_MaxFieldWithFilter(&list, end, start) != 100) {
        out->push_back(key);
        (*costs)[count] = 0;
        count++;
      }
      if (flag == 1) {
        World* w = g_world;
        int t = type;
        int index = mapIndex;
        TileManager* m = w->Mgr();
        Map* map = &m->maps[(t == 1 || t == 4 || t == 3) ? 1 : 0].maps[index];
        TileEntry* te = map->GetCell(&cur);
        TileEntry e;
        e = *te;
        unsigned short s = e.words.states[cur.bit];
        if (target == (s & 0xfff)) return false;
        unsigned short v = s & 0xfff;
        if (v != 0xffe && v != 0xff0 && v != 0xfef && v != 0xff1) {
          out->clear();
          return true;
        }
      }
    }
  }
  if (Manager()->GetIndexValue(&dest) == 0xff1) {
    if (Manager()->TryPlace(&dest, &cur, 8, 2) && Manager()->GetIndexValue(&cur) == 0xff1) {
      unsigned h = Hash(&cur);
      unsigned key = h;
      Id endId(0xfe);
      AIMap_PositionInfo end(Raised(cur.pos), endId);
      if (h != packed && Scan_MaxFieldWithFilter(&list, end, start) != 100) {
        out->push_back(key);
        (*costs)[count] = 0;
        count++;
      }
    }
    if (Manager()->TryPlace(&dest, &cur, 8, 0) && Manager()->GetIndexValue(&cur) == 0xff1) {
      unsigned h = Hash(&cur);
      unsigned key = h;
      Id endId(0xfe);
      AIMap_PositionInfo end(Raised(cur.pos), endId);
      if (h != packed && Scan_MaxFieldWithFilter(&list, end, start) != 100) {
        out->push_back(key);
        (*costs)[count] = 0;
        count++;
      }
    }
  }
  return true;
}
}
