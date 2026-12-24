// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Builds the list of path points from packed cells and adds up the length.
// NAME: gaia::AIMap::PathPoints::SetCells
#define _SECURE_SCL 0
#include <vector>
#include <math.h>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    bool operator!=(const Vec3& o) const { return x != o.x || y != o.y || z != o.z; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float LengthSq() const { return (float)((double)x * x + (double)y * y + (double)z * z); }
};
inline const Vec3& MaxV() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }

struct Cell {
    int type;   // +0
    int map;    // +4
    int cell;   // +8
    int tile;   // +c
    int flag;   // +10
    Vec3 pos;   // +14
    Cell();                           // 0x5e6e40
    Cell* CopyFrom(const Cell* o);    // 0x5e6eb0
};
struct E {
    Cell c;
    unsigned b0 : 1;
    unsigned b1 : 1;
    unsigned b2 : 1;
    unsigned b3 : 1;
    E(const Cell& o) { unsigned t = *(volatile unsigned*)((char*)this+0x20); *(unsigned*)((char*)this+0x20) = t & ~0xfu; c.CopyFrom(&o); }
    E& operator=(const E& o) { c.CopyFrom(&o.c); b0 = o.b0; b1 = o.b1; b2 = o.b2; b3 = o.b3; return *this; }
};
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

void Decode(unsigned w, Cell* c);   // 0x5e8cd0

struct Map {
    char pad[0x40];
    void ApplyCommand(int cell, int tile, int flag, Cell* c);  // 0x5da4a0
};
struct Layer { Map* maps; int n; };
struct Level { char pad[0x30]; Layer layers[2]; };
struct Game { char pad[0x3c0]; Level** level; };
extern Game* g_game;

inline int IsAlt(int t) { return t == 1 || t == 4 || t == 3; }

struct Path {
    std::vector<E> v;
    float length;
    void Compute(const std::vector<unsigned>& list);
};

// FUNCTION: 005e9320 ?Compute@Path@@QAEXABV?$vector@IV?$allocator@I@std@@@std@@@Z
void Path::Compute(const std::vector<unsigned>& list)
{
    v.clear();
    if (list.size() > 1) {
        unsigned n = list.size();
        length = 0.0f;
        Vec3 prev = MaxV();
        for (unsigned i = 0; i < n; ++i) {
            Cell c;
            Decode(list[i], &c);
            Level* lv = *g_game->level;
            lv->layers[IsAlt(c.type)].maps[c.map].ApplyCommand(c.cell, c.tile, c.flag, &c);
            E e(c);
            v.push_back(e);
            if (prev != MaxV()) {
                Vec3 d = c.pos - prev;
                length = (float)sqrt((double)d.LengthSq()) + length;
            }
            prev = c.pos;
        }
    }
}
