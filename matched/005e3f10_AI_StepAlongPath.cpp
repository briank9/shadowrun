// STATUS: 99.8% one load moved by one row: after current = g_invalidPosition in the second loop the original reloads delta.x before delta.z, ours z first
// DOES: [AI] Tests whether a bot can move from one map position to another: tries a direct sphere sweep, then steps through neighbouring tiles from each end towards the other until a sweep succeeds, and returns the two end points of the free stretch.
#include <math.h>
#pragma intrinsic(fabs)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float LengthSq() const { return x*x + y*y + z*z; }
    float Dot(const Vec3& o) const { return x*o.x + y*o.y + z*o.z; }
    float X() const { return x; } float Z() const { return z; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    void Sub(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
};
struct Position {
    int type, index, area, tile, dir;
    Vec3 pos;
    Position() {}
    bool Valid() const { return index != -1; }
    Position& operator=(const Position&); // 0x5e6eb0
};
extern Position g_invalidPosition;

inline void Invalidate_(Position& p) { p = g_invalidPosition; }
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
    int value;
    Octant() : value(0) {}
    int Set(const Angles&, Octant* alternate); // 0x5efdb0
};
inline float Square(const float& x) { return x*x; }
inline float Abs(float x) { return fabsf(x); }

struct Range { float min, max; };
struct Row { char pad[0x20]; short* areaMap; char pad24[0x40 - 0x24]; };
struct RowGroup { Row* rows; int count; };
struct Cells { int pad[2]; unsigned short flags[1]; };
struct Table {
    char pad[0x18];
    Cells* cells;
    char pad1c[0x30 - 0x1c];
    RowGroup groups[2];
    __forceinline unsigned short Cell(int type, int index, int area, int tile, int dir) {
        int group = type == 1 || type == 4 || type == 3 ? 1 : 0;
        int row = groups[group].rows[index].areaMap[area];
        return cells->flags[row * 0x1c2 + dir + tile * 0x1c] & 0xfff;
    }
};
struct World { char pad0[0x3c0]; Table** tables; };
extern World* g_world;

struct AIMap {
    bool SphereSweepTest(const Position& a, const Position& b, const Range& r, const float* height);
    bool Probe(const Position& a, Position& b, int dir);
    bool Check(const Position& a, const Position& b, int flags);
    bool AI_StepAlongPath(const Position& a, const Position& b, const Range& r,
                          const float* height, Vec3& from, Vec3& to);
};

// FUNCTION: 005e3f10
bool AIMap::AI_StepAlongPath(const Position& a, const Position& b, const Range& r,
                             const float* height, Vec3& from, Vec3& to)
{
    int dir = b.dir, tile = b.tile, area = b.area, index = b.index;
    if ((*g_world->tables)->Cell(b.type, index, area, tile, dir) != 0xff1) {
        float dist = (b.pos - a.pos).LengthSq();
        from = a.pos;
        to = b.pos;
        if (SphereSweepTest(a, b, r, height)) return true;
        if (!(r.min * r.min > dist) && dist > Square(r.max)) {

            Vec3 delta(b.pos.x - a.pos.x, b.pos.y - a.pos.y, b.pos.z - a.pos.z);
            Position current; current = a;
            while (delta.LengthSq() > Square(r.max) && (fabsf(delta.x) > r.min * 0.5f || fabsf(delta.z) > r.min * 0.5f) && current.index != -1) {
                Octant dir; Angles angles; angles.FromVector(delta); dir.Set(angles, 0);
                if (Probe(current, current, dir.value)) delta = b.pos - current.pos; else current = g_invalidPosition;
            }
            if (current.index != -1 && SphereSweepTest(current, b, r, height) && Check(a, current, 0)) {
                from = current.pos;
                return true;
            }

            delta = Vec3(a.pos.x - b.pos.x, a.pos.y - b.pos.y, a.pos.z - b.pos.z);
            while (delta.LengthSq() > Square(r.max) && (fabsf(delta.x) > r.min * 0.5f || fabsf(delta.z) > r.min * 0.5f) && current.index != -1) {
                Octant dir; Angles angles; angles.FromVector(delta); dir.Set(angles, 0);
                if (Probe(current, current, dir.value)) delta = a.pos - current.pos; else current = g_invalidPosition;
            }
            if (current.index != -1 && SphereSweepTest(a, current, r, height) && Check(current, b, 0)) {
                from = a.pos;
                to = current.pos;
                return true;
            }
        }
    }
    return false;
}
