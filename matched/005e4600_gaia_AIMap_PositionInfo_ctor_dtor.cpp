// STATUS: 35.8% structure/EH/loop/cell math right; prologue float load+cvt order differs (p0/p1/d/q temps in different regs/slots), frame 0x118 vs 0x120, stack slot offsets shifted
#include <math.h>
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Color { int v; Color* Set(int c); };     // 0x4e8df0
struct CTag { int v; CTag(int c) { Set(c); } CTag* Set(int c); };
extern const float g_sphereR;                  // 0xf2e05c

namespace gaia {
struct AIMap_PositionInfo {
  void* field_04;
  struct { float x, y, z; } pos;
  float f14;
  int f18;
  short f1c;
  Color color;
  AIMap_PositionInfo(const Vec3& p, const float& r, const CTag& c) {
    color.Set(0xff);
    pos.x = p.x; pos.y = p.y; pos.z = p.z;
    f14 = r;
    f18 = 100;
    field_04 = 0;
    f1c = 0;
  }
  virtual ~AIMap_PositionInfo();               // 0x5e6e10
  bool Overlaps(const AIMap_PositionInfo* s);  // 0x5e7230
};
}
typedef gaia::AIMap_PositionInfo PI;

struct PIVec {
    int al;
    PI* first;
    PI* last;
    PI* end;
    unsigned Size() const { return first == 0 ? 0 : last - first; }
};
struct Hits {
    int al;
    PI* first;
    PI* last;
    PI* end;
    int a;
    int b;
    Hits() : first(0), last(0), end(0), a(0), b(0) {}
    ~Hits();                                   // 0x599460
    void reserve(unsigned n);                  // 0x5e0a40
    void push_back(const PI& p);               // 0x599960
};

struct Bounds {
    int type;
    int f4;
    int row;
    int col;
    int bit;
    float x, y, z;
    Bounds();                                  // 0x5e6e40
    bool Same(const void* k);                  // 0x5e6d90
};
extern char g_key_10f4004[];                   // 0x10f4004
int Scan_MaxFieldWithFilter(void* a, PI* p, PI* q);   // 0x5e7620
struct Grid { char pad[0x18]; char* cells; };
struct World { char pad[0x3c0]; Grid** grid; };
extern World* g_world;                         // 0x1279d80

struct Src { char pad[0x14]; float x, y, z; };

struct PathCheck {
    int pad_0[2];
    float height;     // +0x08
    float margin;     // +0x0c
    int pad_10[4];
    short* rowMap;    // +0x20
    void Query(Vec3* p, Bounds* b, int f);     // 0x5db8f0
    bool Check(Src* a, Src* b, PIVec* items);
};

// FUNCTION: 005e4600
bool PathCheck::Check(Src* a, Src* b, PIVec* items)
{
    Hits hits;
    Vec3 p0(a->x, height + a->y, a->z);
    Vec3 p1(b->x, height + b->y, b->z);
    float dx = p1.x - p0.x;
    float dy = p1.y - p0.y;
    float dz = p1.z - p0.z;
    float len = (float)sqrt(dx * dx + dy * dy + dz * dz);
    Vec3 q1(dx * 0.25 + p0.x, dy * 0.25 + p0.y, dz * 0.25 + p0.z);
    Vec3 q3(dx * 0.75 + p0.x, dy * 0.75 + p0.y, dz * 0.75 + p0.z);
    if (len < margin) return true;
    float inv = 1.0 / len;
    float nx = inv * dx;
    float ny = inv * dy;
    float nz = dz * inv;
    float step = margin * 0.6;
    float t = step;
    float sx = nx * step;
    float sy = step * ny;
    float sz = nz * step;
    p0.x = sx + p0.x;
    p0.y = sy + p0.y;
    p0.z = p0.z + sz;
    float r = len / 3.0;
    PI s1(q1, r, CTag(0xfe));
    PI s2(q3, r, CTag(0xfe));
    if (items) {
        PI* it = items->first;
        PI* last = items->last;
        hits.reserve(items->Size());
        for (; it != last; ++it) {
            if ((it->Overlaps(&s1) || it->Overlaps(&s2)) && it->f18 >= 6)
                hits.push_back(*it);
        }
    }
    Bounds bd;
    Query(&p0, &bd, 0);
    PI s3(Vec3(b->x, b->y + 1.0, b->z), g_sphereR, CTag(0xfe));
    while (len - margin > t) {
        if (!bd.Same(b) || !bd.Same(g_key_10f4004)) break;
        Grid* g = *g_world->grid;
        unsigned short* cell = (unsigned short*)(rowMap[bd.row] * 900 + bd.col * 0x38 + g->cells);
        if ((cell[0] & (1 << bd.bit)) == 0) return false;
        if ((cell[bd.bit + 4] & 0xfff) == 0xfff) return false;
        PI s4(Vec3(bd.x, bd.y + 1.0, bd.z), g_sphereR, CTag(0xfe));
        if (Scan_MaxFieldWithFilter(&hits, &s4, &s3) >= 6) return false;
        p0.x = sx + p0.x;
        p0.y = sy + p0.y;
        p0.z = p0.z + sz;
        t = t + step;
        Query(&p0, &bd, 0);
    }
    return true;
}
