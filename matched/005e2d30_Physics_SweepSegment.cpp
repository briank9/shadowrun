// STATUS: MATCH
// DOES: [AI] Finds a jump with a run-up: moves both ends towards each other until the jump works.
// NAME: gaia::AIMap::Grid::FindJumpPoints
// The local definition of Angles::FromVector (0x598270) lets VC8 see how it uses delta.
#include <math.h>
#pragma intrinsic(fabs)
inline float Sq(float v) { return v * v; }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const {
        Vec3 d;
        d.x = x - v.x;
        d.y = y - v.y;
        d.z = z - v.z;
        return d;
    }
    float LengthSq() const { return x*x + y*y + z*z; }
};
struct Angles {
    float pitch, yaw, distance;
    Angles& FromVector(const Vec3&);                 // 0x598270
};
extern const float g_zero, g_epsilon, g_halfPi;

inline bool Near(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_epsilon;
}

__declspec(noinline) Angles& Angles::FromVector(const Vec3& v)
{
    float zero = g_zero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    distance = sqrtf(v.y * v.y + horizontalSq);
    if (Near(distance, zero)) {
        yaw = zero;
        pitch = zero;
        return *this;
    }
    float horizontal = sqrtf(horizontalSq);
    if (Near(horizontal, zero)) {
        yaw = zero;
        pitch = v.y > zero ? -g_halfPi : g_halfPi;
        return *this;
    }
    yaw = zero;
    pitch = zero;
    if (!Near(v.x, zero) || !Near(v.z, zero))
        yaw = atan2f(v.x, v.z);
    if (!Near(v.y, zero) || !Near(horizontal, zero))
        pitch = -atan2f(v.y, horizontal);
    return *this;
}

struct Octant {
    int index;
    Octant() : index(0) {}
    int ToOctant(const Angles&, Octant*);            // 0x5efdb0
};
struct CellRef {
    int type, index, area, tile, dir;
    Vec3 pos;
    CellRef();                                        // 0x5e6e40
    CellRef(const CellRef&);                         // 0x5e6eb0
    CellRef& operator=(const CellRef&);              // 0x5e6eb0
};
struct Cell {
    char pad[0x38];
    bool Check(int id, int flags, void* ctx);        // 0x5fd010
};
struct Area { Cell cells[16]; int pad; };
struct RowTable { char pad[0x18]; Area* areas; };
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;
extern char g_probeOut[];
struct Range { float min, max; };
struct Probe {
    char pad[0x20];
    short* areaMap;
    __forceinline bool CheckFlags(const CellRef& t, int flags) {
        int id = t.dir;
        int cell = t.tile;
        Area* area = &(*g_world->tables)->areas[areaMap[t.area]];
        return area->cells[cell].Check(id, flags, g_probeOut);
    }
    bool AnyModeSucceeds(const CellRef&, CellRef&, int);    // 0x5dc370
    bool CanTraverse(const CellRef&, const CellRef&, bool); // 0x5e1de0
    bool Hit_CheckBoxSweep(const CellRef&, const CellRef&, const Range&,
                           const float&, float, void*);    // 0x5ded50
    bool Physics_SweepSegment(const CellRef&, const CellRef&, const Range&,
                              const float&, float, void*, Vec3&, Vec3&);
};

// FUNCTION: 005e2d30
bool Probe::Physics_SweepSegment(const CellRef& a, const CellRef& b, const Range& r,
                                 const float& height, float maxDrop, void* context,
                                 Vec3& outA, Vec3& outB) {
    Vec3 d(b.pos.x - a.pos.x, b.pos.y - a.pos.y, b.pos.z - a.pos.z);
    float dist = d.LengthSq();
    outA = a.pos;
    outB = b.pos;
    if (dist < Sq(r.min) && fabsf(a.pos.y - b.pos.y) < 2.0f) return false;
    float dy = b.pos.y - a.pos.y;
    float limit = Sq(((height - dy) / height) * r.max);
    if (dist > limit) {
        CellRef high, low;
        if (dy > 0.0f) {
            high = b;
            low = a;
        } else {
            high = a;
            low = b;
        }
        Vec3 delta = low.pos - high.pos;
        CellRef from = high;
        CellRef next;
        while (delta.LengthSq() > limit &&
               (fabsf(delta.x) > r.min * 0.5f || fabsf(delta.z) > r.min * 0.5f)) {
            Octant dir;
            Angles angles;
            angles.FromVector(delta);
            dir.ToOctant(angles, 0);
            if (!AnyModeSucceeds(from, next, dir.index)) break;
            if (!CheckFlags(next, 0xff3) && !CheckFlags(next, 0xff0)) break;
            if (!CanTraverse(next, high, false)) break;
            from = next;
            delta = low.pos - from.pos;
        }

        Vec3 back = from.pos - low.pos;
        delta = back;
        CellRef to = low;
        CellRef prev = low;
        while (back.LengthSq() > limit &&
               (fabsf(delta.x) > r.min * 0.5f || fabsf(delta.z) > r.min * 0.5f)) {
            Octant dir;
            Angles angles;
            angles.FromVector(delta);
            dir.ToOctant(angles, 0);
            if (!AnyModeSucceeds(to, next, dir.index)) break;
            if (!CheckFlags(next, 0xff3) && !CheckFlags(next, 0xff0)) break;
            if (!CanTraverse(low, next, false)) break;
            prev = next;
            to = prev;
            back = from.pos - to.pos;
            delta = back;
        }

        if (from.index != -1 && CanTraverse(from, high, false) &&
            to.index != -1 && CanTraverse(low, to, false)) {
            if (dy > 0.0f) {
                if (Hit_CheckBoxSweep(to, from, r, height, maxDrop, context)) {
                    outA = to.pos;
                    outB = from.pos;
                    return true;
                }
            } else {
                if (Hit_CheckBoxSweep(from, to, r, height, maxDrop, context)) {
                    outA = from.pos;
                    outB = to.pos;
                    return true;
                }
            }
        }
        return false;
    }
    return Hit_CheckBoxSweep(a, b, r, height, maxDrop, context);
}
