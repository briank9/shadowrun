// STATUS: MATCH
// DOES: [AI] Tests whether a jump of the second kind, with its own range, height and gravity, leads from one place to another; can return its points.
// NAME: gaia::AIMap::Grid::CanSecondJump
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
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3 operator*(float s) const { Vec3 v(*this); v *= s; return v; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3& operator/=(float s) { return *this *= 1.0f / s; }
    Vec3 operator/(float s) const { Vec3 v(*this); v /= s; return v; }
    float LengthSq() const { return x * x + y * y + z * z; }
};
struct CellRef {
    int type, index, area, tile, dir;
    Vec3 pos;
    CellRef();                                      // 0x5e6e40
};
struct Flags { unsigned char data[16]; bool IsTopBitSet(int); };
struct Cell {
    unsigned short mask, pad[3];
    unsigned short tile[16];
    Flags flags;
    bool Check(int dir, int mask, void* context);   // 0x5fd010
};
struct Area {
    Cell cells[16]; int tail;
    unsigned short GetId(int tile, int dir) const { return cells[tile].tile[dir] & 0xfff; }
    bool IsSet(int tile, int dir) { return cells[tile].flags.IsTopBitSet(dir); }
};
struct Slot { char pad[0x20]; short* areaMap; char pad24[0x40 - 0x24]; };
struct GroupData { Slot* slots; int count; };
struct Motion {
    float clearance;
    char pad4[0x28];
    float step;
    float maxSpeed;
    char pad34[0xc];
    float stepHeight;
    char pad44[0xc];
    float gravity;
    char pad54[8];
};
inline int Group(int type) { return (type == 1 || type == 4 || type == 3) ? 1 : 0; }
struct RowTable {
    char pad[0x18];
    Area* areas;
    char pad1c[0x30 - 0x1c];
    GroupData groups[2];
    Motion settings[2];
    Motion& Get(int t) { return settings[Group(t)]; }
    Motion* Ptr(int t) { return &settings[Group(t)]; }
    Motion* PtrI(int t) { int i; if (t == 1 || t == 4 || t == 3) i = 1; else i = 0; return &settings[i]; }
    Motion* GetStatePtr(int type);                  // 0x5be950
    __forceinline unsigned short TileId(int type, int index, int area, int tile, int dir) {
        int n = groups[Group(type)].slots[index].areaMap[area];
        return areas[n].cells[tile].tile[dir] & 0xfff;
    }
};
struct TablesHolder { RowTable* map; RowTable* Get() const { return map; } };
struct World { char pad[0x3c0]; TablesHolder* tables; };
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
        Area* area = &g_world->tables->Get()->areas[areaMap[r.area]];
        return area->cells[r.tile].Check(r.dir, 0xff3, &g_context);
    }
    float MaxSpeed(RowTable* m) const { return m->GetStatePtr(type)->maxSpeed; }
    bool ComputeTimeToContact(const CellRef*, const CellRef*, const float*, const float*, Array<Vec3>*);
    bool CheckMotion(const CellRef* start, const Vec3& velocity, Array<Vec3>* points, float duration);
};

// Check the sampled path and the intervening vertical cells, optionally
// saving each point in the caller's array.
inline bool Grid::CheckMotion(const CellRef* start, const Vec3& velocity, Array<Vec3>* points, float duration)
{
    float time = 0.0f;
    int count = 0;
    int kind = start->type;
    RowTable* table = g_world->tables->Get();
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

inline float FT(float h, float g) { return sqrtf(2.0f * h / g); }
inline float Square(float x) { return x * x; }
inline float Max(float a, float b) { return a > b ? a : b; }

inline RowTable* Cur() { return g_world->tables->Get(); }
// FUNCTION: 005df1b0
bool Grid::ComputeTimeToContact(const CellRef* start, const CellRef* end,
                                const float* range, const float* height, Array<Vec3>* result) {
    int t = end->type;
    int bit = end->dir, index = end->tile, tile = end->area, area = end->index;
    RowTable* mgr = g_world->tables->Get();
    if (mgr->TileId(t, area, tile, index, bit) == 0xff1)
        return false;

    Vec3 a(start->pos.x, 0.0f, start->pos.z);
    Vec3 b(end->pos);
    b.y = 0.0f;
    float distanceSq = (a - b).LengthSq();
    if (distanceSq == 0.0f)
        return false;
    float dy = start->pos.y - end->pos.y;
    float gravity = mgr->Get(start->type).gravity;
    float clearance = g_world->tables->Get()->Get(start->type).clearance;
    if (!(distanceSq >= Square(range[0]) || fabsf(dy) >= mgr->GetStatePtr(start->type)->stepHeight))
        return false;
    if (distanceSq <= Square(range[1]) && -dy < *height) {
        bool descending = false;
        float fall;
        if (dy >= 0.0f) {
            fall = *height + dy;
            descending = true;
            dy = *height;
        } else {
            fall = (float)(dy * -1.0f) + clearance;
            fall = Max(fall, *height + clearance);
            dy = fall + dy;
        }
        float upTime = sqrtf(2.0f * dy / gravity);
        float downTime = sqrtf(2.0f * fall / gravity);
        float time = upTime + downTime;
        Vec3 velocity = (b - a) / time;
        float limit = MaxSpeed(mgr);
        if (!(velocity.LengthSq() > limit * limit)) {
            velocity.y = descending ? upTime * gravity : downTime * gravity;
            if (CheckMotion(start, velocity, result, time))
                return true;
        }
    }
    return false;
}
