// STATUS: MATCH
// DOES: [AI] Tests whether the straight way between two places is free within a given range and height.
// NAME: gaia::AIMap::Grid::CanCrossStraight
#include <math.h>

inline float Abs(float v) {
    union { int bits; float f; } from, to;
    from.f = v;
    to.bits = from.bits & 0x7fffffff;
    return to.f;
}
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    float LengthSq() const { return x*x + y*y + z*z; }
    Vec3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const;
    __forceinline bool Normalize() {
        float len = Length();
        if (Abs(len - 0.0f) <= 0.0001f) return false;
        *this *= 1.0f / len;
        return true;
    }
};

struct CellRef {
    int type, index, area, tile, dir;
    Vec3 pos;
    CellRef();
};
struct Cell {
    char pad[0x38];
    bool Valid(int dir);
    bool Check(int dir, int mask, void* context);
};
struct Area { Cell cells[16]; int pad; };
struct RowTable { char pad[0x18]; Area* areas; };
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;
extern char g_ctx_1279ea8;
void QueryPosition(const Vec3& pos, CellRef* out, int type);
struct Range { float min, max; };
struct Slot {
    int index;
    char pad[0x1c];
    short* areaMap;
    __forceinline Area* GetArea(const CellRef& ref) {
        return &(*g_world->tables)->areas[areaMap[ref.area]];
    }
    bool TryClaimCell(const CellRef* src, CellRef* out, bool skip, bool notify);
    bool SphereSweepTest(const CellRef* a, const CellRef* b, const Range* r, const float* height);
};

// FUNCTION: 005de1d0
bool Slot::SphereSweepTest(const CellRef* a, const CellRef* b, const Range* r, const float* height)
{
    // Named refs to both positions change the use counts and fix the dead-arg-slot choice of len vs the Abs temp.
    const Vec3& bp = b->pos;
    const Vec3& ap = a->pos;
    float dist = (bp - ap).LengthSq();
    // The first comparison rejects short distances. The last also rejects NaNs.
    if (!(dist < (double)r->min * r->min) &&
        ((double)r->max * r->max >= dist ||
         ((b->pos - a->pos).y > *height &&
          ((double)r->max + *height) * ((double)r->max + *height) >= dist)) &&
        dist >= (double)r->min * r->min) {
        Vec3 d = b->pos - a->pos;
        if (d.y < 1.0f) return true;
        d.y = 0.0f;
        if (!d.Normalize()) return false;
        Vec3 pos = b->pos;
        pos += d;
        pos += d;
        CellRef ref;
        QueryPosition(pos, &ref, a->type);
        if (ref.index != -1 && ref.index == index &&
            (*g_world->tables)->areas[areaMap[ref.area]].cells[ref.tile].Valid(ref.dir)) {
            TryClaimCell(&ref, &ref, false, true);
            if (!GetArea(ref)->cells[ref.tile].Check(ref.dir, 0xff3, &g_ctx_1279ea8))
                return false;
        }
        return true;
    }
    return false;
}

__declspec(noinline) float Vec3::Length() const {
    return sqrtf(x*x + y*y + z*z);
}
