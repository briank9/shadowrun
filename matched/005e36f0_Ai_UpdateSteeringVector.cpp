// STATUS: MATCH
// DOES: [AI] Works out the fall from an edge to a lower cell, checks that the way is free and returns its points.
// NAME: gaia::AIMap::Grid::GetDropPath
#include <math.h>

inline float Abs(float v) {
    union { int bits; float f; } from, to;
    from.f = v;
    to.bits = from.bits & 0x7fffffff;
    return to.f;
}
struct Vec3;
__forceinline float Pad(float a) { float q = a; return q; }
float Dot(const Vec3& a, const Vec3& b);
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator+(const Vec3& v) const { return Vec3(x+v.x, y+v.y, z+v.z); }
    Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    float LengthSq() const { double s = x*x; s += y*y; s += z*z; return (float)s; }
    Vec3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return sqrtf(LengthSq()); }
};

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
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
                while (c) { --c; nd[c] = data[c]; }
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

struct CellRef {
    int type, unit, index, tile, dir;
    Vec3 pos;
    CellRef();
};
struct Cell {
    unsigned short mask, pad[3];
    unsigned short tile[16];
    unsigned char heights[16];
    bool Check(int dir, int mask, void* ctx);
};
struct Area { Cell cells[16]; int tail; };
struct Grid;
struct GridList { Grid* data; int count; };
struct KindInfo {
    float range;
    int pad4[10];
    float interval;
    int pad30;
    float speed;
    int pad38[9];
};
struct RowTable {
    char pad[0x18];
    Area* areas;
    int pad1c[5];
    GridList grids[2];
    KindInfo kinds[2];
};
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;
extern char g_context;
void QueryPosition(const Vec3& pos, CellRef* out, int type);
extern float g_gravity;

struct Grid {
    int unit, type;
    float cellH, cellW, heightScale;
    int width, layers, depth;
    short* areaMap;
    char pad24[0x40-0x24];

    void ApplyCommand(int index, int tile, int dir, CellRef* r);
    void QueryPointTile(const Vec3* p, CellRef* r, bool apply);
    bool TryClaimCell(const CellRef* src, CellRef* r, bool skip, bool notify);
    __forceinline int Kind() const { return (type == 1 || type == 4 || type == 3) ? 1 : 0; }
    __forceinline Area* GetArea(int index) { return &(*g_world->tables)->areas[areaMap[index]]; }
    __forceinline bool CheckAt(Area* a, int tile, int dir) { return a->cells[tile].Check(dir, 0xff3, &g_context); }
    bool Valid(CellRef* c);
    bool Neighbor(CellRef* src, CellRef* out, int dir, int layer);
    bool Check(CellRef* ref, int mask, void* context);
    bool CanReach(const CellRef*, const CellRef*, int);
    bool UpdateSteeringVector(const CellRef*, const CellRef*, const CellRef*, float, Array<Vec3>*);
};

inline float Dot(const Vec3& a, const Vec3& b) { const Vec3* p = &a; const Vec3* q = &b; return p->x*q->x + p->y*q->y + p->z*q->z; }
// FUNCTION: 005e36f0
bool Grid::UpdateSteeringVector(const CellRef* prior, const CellRef* src, const CellRef* dst,
                                float maxDrop, Array<Vec3>* path) {
    Vec3 target = dst->pos;
    Vec3 start = src->pos;
    float height = start.y - target.y;
    start.y = target.y = 0.0f;
    RowTable* table = *g_world->tables;
    if (height < table->kinds[Kind()].range) return false;
    CellRef ref;
    Vec3 velocity = target - start; velocity.y = target.y - start.y; { float& q = velocity.z; q = target.z - start.z; }
    float distance = velocity.Length();
    if (Abs(distance - 0.0f) <= 0.0001f) return false;
    table = *g_world->tables;
    velocity *= table->kinds[Kind()].speed / distance;
    float duration = sqrtf(2.0f * height / g_gravity);
    int count = 0;
    int group = prior->type == 1 || prior->type == 4 || prior->type == 3 ? 1 : 0;
    float interval = table->kinds[group].interval;
    if (path) {
        path->Resize(0);
        path->Resize((int)(duration / interval) + 2);
        path->data[count++] = prior->pos;
        path->data[count++] = src->pos;
        path->data[path->capacity-1] = dst->pos;
    }
    float time = 0.0f;
    Vec3 last = src->pos;
    while (time < duration - interval) {
        Vec3 pos = src->pos;
        time += interval;
        { Vec3 vt = velocity * time; pos.x += vt.x; pos.y = pos.y + vt.y; pos.z += vt.z; }
        pos.y -= g_gravity * time * time * 0.5f;
        if (src->pos.y - pos.y > maxDrop) return false;
        QueryPosition(pos, &ref, src->type);
        if (ref.unit == -1 || ref.unit != unit || !Valid(&ref)) return false;
        table = *g_world->tables;
        if (ref.pos.y - table->kinds[Kind()].range > last.y) return false;
        if (prior->pos.y - pos.y > 1.0f) {
            CellRef above;
            if (!Neighbor(&ref, &above, 8, 2) || !Valid(&above) ||
                CheckAt(GetArea(above.index), above.tile, above.dir)) return false;
        }
        while (last.y - pos.y > cellH * 0.5f) {
            CellRef between;
            QueryPosition(last, &between, src->type);
            if (between.unit == -1 || between.unit != unit || !Valid(&between) ||
                CheckAt(GetArea(between.index), between.tile, between.dir)) return false;
            last.y -= cellH * 0.5f;
        }
        last = pos;
        if (path) path->data[count++] = pos;
    }
    if (ref.unit == -1) return false;
    CellRef landing;
    TryClaimCell(&ref, &landing, true, true);
    return Check(&landing, 0xff3, &g_context) && CanReach(&landing, dst, 0);
}
