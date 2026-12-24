// STATUS: MATCH
// DOES: [AI] Follows the curve of a jump step by step and checks that nothing is in the way; can return the points of the curve.
// NAME: gaia::AIMap::Grid::TraceJump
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
                while (c) {
                    --c;
                    nd[c] = data[c];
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
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    static const Vec3& Max() {
        static Vec3 v(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
        return v;
    }
    bool operator!=(const Vec3& v) const { return x != v.x || y != v.y || z != v.z; }
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3& operator+=(const Vec3& p) { x += p.x; y += p.y; z += p.z; return *this; }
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
    int TileIndex(const CellRef*);                    // 0x596180
};
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;                              // 0x1279d80
extern float g_gravity;                              // 0x10f41b0
extern char g_context;                              // 0x1279e9c
void QueryPosition(const Vec3&, CellRef*, int);     // 0x5dc540

struct Grid {
    int index, type;
    char pad8[0x20 - 8];
    short* areaMap;
    bool TryNeighborCell(CellRef*, CellRef*, int, int); // 0x5da6c0
    bool IsValid(CellRef*);                             // 0x5da8e0
    __forceinline bool Blocked(const CellRef& r) {
        Area* area = &(*g_world->tables)->areas[areaMap[r.area]];
        return area->cells[r.tile].Check(r.dir, 0xff3, &g_context);
    }
    static __forceinline float TimeStep(int kind) {
        RowTable* table = *g_world->tables;
        return table->settings[kind == 1 || kind == 4 || kind == 3 ? 1 : 0].step;
    }
    bool CheckMotion(const CellRef* start, const Vec3& velocity, Array<Vec3>* points, float duration);
};

// FUNCTION: 005dd5e0
bool Grid::CheckMotion(const CellRef* start, const Vec3& velocity, Array<Vec3>* points, float duration)
{
    float time = 0.0f;
    int count = 0;
    if (points) {
        RowTable* table = *g_world->tables;
        float t = table->settings[type == 1 || type == 4 || type == 3 ? 1 : 0].step;
        points->Resize((int)(duration / t) + 1);
        points->data[count++] = start->pos;
    }
    float step = TimeStep(start->type);
    Vec3 prev = Vec3::Max();
    Vec3 speed = velocity;
    while (time <= duration - step) {
        time += step;
        Vec3 pos = start->pos;
        pos += speed * time;
        pos.y -= g_gravity * time * time * 0.5f;
        if (prev != Vec3::Max()) {
            pos.x = prev.x;
            pos.z = prev.z;
        }
        prev = Vec3::Max();
        if (points) {
            points->data[count] = pos;
            ++count;
        }
        CellRef current;
        QueryPosition(pos, &current, start->type);
        if (current.index == -1 || current.index != index)
            return false;
        CellRef upper;
        if (!TryNeighborCell(&current, &upper, 8, 2))
            return false;
        if (Blocked(upper)) {
            RowTable* table = *g_world->tables;
            if (table->TileIndex(&upper) != 0xff1)
                return false;
        }
        if (!IsValid(&upper))
            return false;
        if (!IsValid(&current) && upper.pos.y - pos.y > 1.0f) {
            if (time > duration / 3.0f)
                return false;
            prev = pos;
            speed.x *= 0.5f;
            speed.z *= 0.5f;
            if (fabsf(speed.x) < 1.0f && fabsf(speed.z) < 1.0f)
                return false;
        }
    }
    return true;
}
