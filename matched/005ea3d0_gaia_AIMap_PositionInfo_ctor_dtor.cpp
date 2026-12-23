// STATUS: MATCH
// DOES: [AI] Scores a list of map tiles by how much each one overlaps the area around a position, and stops at 100.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Color { int v; Color* Set(int c); }; // 0x4e8df0
struct CTag { int v; CTag(int c) { Set(c); } CTag* Set(int c); };
extern const float g_PosInfoF14; // 0xf2e274

namespace gaia {
struct AIMap_PositionInfo {
  void* field_04;
  struct { float x, y, z; } pos;
  float f14;
  int f18;
  short f1c;
  Color color;
  AIMap_PositionInfo(const Vec3& p, const CTag& c) {
    color.Set(0xff);
    pos.x = p.x; pos.y = p.y; pos.z = p.z;
    f14 = g_PosInfoF14;
    f18 = 100;
    field_04 = 0;
    f1c = 0;
  }
  virtual ~AIMap_PositionInfo(); // 0x5e6e10
};
}

struct Bounds {
    int type;
    int row;
    int col;
    int slot;
    int pad10;
    float x, y, z;
    Bounds();
};
void Obj_DecodePackedFields(int v, Bounds* b);
int Scan_MaxFieldWithFilter(void* a, gaia::AIMap_PositionInfo* p, gaia::AIMap_PositionInfo* q);
struct Grid { int GetIndexValue(Bounds* b); };
struct MapHolder { Grid* map; Grid* Get() const { return map; } };
struct World { char pad[0x3c0]; MapHolder* grid; };
extern World* g_world;

struct Src { char pad[0x14]; float x, y, z; };

struct Scorer {
    char pad[0xc];
    int* first;
    int* last;
    unsigned Size() const { return first == 0 ? 0 : last - first; }
    int Eval(void* a, Src* s);
};

// FUNCTION: 005ea3d0
int Scorer::Eval(void* a, Src* s)
{
    int r = 0;
    unsigned n = Size();
    gaia::AIMap_PositionInfo ref(Vec3(s->x, s->y + 1.0, s->z), CTag(0xfe));
    for (unsigned i = 0; i < n; i++) {
        Bounds bd;
        Obj_DecodePackedFields(first[i], &bd);
        gaia::AIMap_PositionInfo cur(Vec3(bd.x, bd.y + 1.0, bd.z), CTag(0xfe));
        int v = Scan_MaxFieldWithFilter(a, &cur, &ref);
        if (v > r)
            r += v;
        if (r >= 100)
            break;
        if (r == 0 && g_world->grid->Get()->GetIndexValue(&bd) == 0xff1)
            r = 2;
    }
    return r;
}
