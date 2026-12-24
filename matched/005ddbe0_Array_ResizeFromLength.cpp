// STATUS: MATCH
// DOES: [AI] Follows the curve of a jump of the second kind, with its own gravity, and checks that nothing is in the way.
// NAME: gaia::AIMap::Grid::TraceSecondJump
#include <math.h>
#pragma warning(disable:4291)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                       // 0x11e86e0
extern void* g_heap;                                 // 0x11e86d8
void* operator new[](unsigned, AllocDesc&);         // 0x4010e1
void __stdcall Mem_FreeOrRelease(void*, void*);     // 0x466680
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                // Reload the source base on each backward step.
                T* volatile& src = data;
                while (c) {
                    --c;
                    nd[c] = src[c];
                }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3 operator*(float s) const { Vec3 v(*this); v *= s; return v; }
};
struct CellRef {
    int type, index, area, tile, dir;
    Vec3 pos;
    CellRef();                                      // 0x5e6e40
};
struct Cell {
    char pad[0x38];
    bool Check(int dir, int mask, void* context);   // 0x5fd010
};
struct Area { Cell cells[16]; int tail; };
struct Motion {
    char pad[0x2c];
    float step;
    char pad30[0x20];
    float gravity;
    char pad54[8];
};
struct RowTable {
    char pad[0x18];
    Area* areas;
    char pad1c[0x40 - 0x1c];
    Motion settings[2];
};
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;                              // 0x1279d80
extern char g_context;                              // 0x1279e9c
void QueryPosition(const Vec3&, CellRef*, int);     // 0x5dc540

struct Grid {
    int index, type;
    float cellHeight;
    char padC[0x20 - 0xc];
    short* areaMap;
    bool TryNeighborCell(CellRef*, CellRef*, int, int); // 0x5da6c0
    bool IsValid(CellRef*);                             // 0x5da8e0
    __forceinline bool Blocked(const CellRef& r) {
        Area* area = &(*g_world->tables)->areas[areaMap[r.area]];
        return area->cells[r.tile].Check(r.dir, 0xff3, &g_context);
    }
    bool CheckMotion(const CellRef* start, const Vec3& velocity, Array<Vec3>* points, float duration);
};

// Check the sampled path and the intervening vertical cells, optionally
// saving each point in the caller's array.
// FUNCTION: 005ddbe0
bool Grid::CheckMotion(const CellRef* start, const Vec3& velocity, Array<Vec3>* points, float duration)
{
    float time = 0.0f;
    int count = 0;
    int kind = start->type;
    RowTable* table = *g_world->tables;
    float gravity = table->settings[(kind == 1 || kind == 4 || kind == 3 ? 1 : 0)].gravity;
    float step = table->settings[(kind == 1 || kind == 4 || kind == 3 ? 1 : 0)].step;
    if (points) {
        points->Resize(0);
        points->Resize((int)((duration + 0.005f) / step) + 1);
        points->data[count++] = start->pos;
    }
    Vec3 prev = start->pos;
    while (time <= duration - step) {
        time += step;
        Vec3 pos = start->pos;
        Vec3 offset = velocity * time;
        pos.x += offset.x;
        pos.y = pos.y + offset.y;
        pos.z = pos.z + offset.z;
        pos.y -= gravity * time * time * 0.5f;
        if (points) {
            points->data[count] = pos;
            ++count;
        }
        CellRef current;
        QueryPosition(pos, &current, start->type);
        if (current.index == -1 || current.index != index || !IsValid(&current))
            return false;
        CellRef upper;
        if (!TryNeighborCell(&current, &upper, 8, 2) || !IsValid(&upper) || Blocked(upper))
            return false;
        while (fabsf(prev.y - pos.y) > cellHeight * 0.5f) {
            CellRef r;
            QueryPosition(prev, &r, start->type);
            if (r.index == -1 || r.index != index || !IsValid(&r) || Blocked(r))
                return false;
            if (prev.y - pos.y > 0.0f) {
                prev.y -= cellHeight * 0.5f;
                if (prev.y - pos.y <= 0.0f) break;
            } else {
                prev.y += cellHeight * 0.5f;
                if (pos.y - prev.y <= 0.0f) break;
            }
        }
        prev = pos;
    }
    if (points && count < points->capacity)
        points->data[count] = prev;
    return true;
}
