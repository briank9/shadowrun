// STATUS: 89.6% 1762 bytes (TSV 1754), floating-point register allocation and instruction scheduling differ in the two traversal loops
#include <math.h>
#pragma intrinsic(fabs)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float LengthSq() const { return x*x + y*y + z*z; }
};
struct Position {
    int type, index, area, tile, dir;
    Vec3 pos;
    Position() {}
    Position& operator=(const Position&); // 0x5e6eb0
};
extern Position g_invalidPosition;

struct Angles {
    float pitch, yaw, roll;
    Angles(const Vec3& dir); // 0x598270
};
struct Octant {
    int value;
    Octant() : value(0) {}
    int Set(const Angles&, Octant* alternate); // 0x5efdb0
};
inline float Square(float x) { return x*x; }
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

            Vec3 delta = b.pos - a.pos;
            Position current;
            current = a;
            while (delta.LengthSq() > Square(r.max) &&
                   (fabsf(delta.x) > r.min * 0.5f || fabsf(delta.z) > r.min * 0.5f) && current.index != -1) {
                Octant dir;
                Angles angles(delta);
                dir.Set(angles, 0);
                if (Probe(current, current, dir.value))
                    delta = b.pos - current.pos;
                else
                    current = g_invalidPosition;
            }
            if (current.index != -1 && SphereSweepTest(current, b, r, height) && Check(a, current, 0)) {
                from = current.pos;
                return true;
            }

            delta = a.pos - b.pos;
            while (delta.LengthSq() > Square(r.max) &&
                   (fabsf(delta.x) > r.min * 0.5f || fabsf(delta.z) > r.min * 0.5f) && current.index != -1) {
                Octant dir;
                Angles angles(delta);
                dir.Set(angles, 0);
                if (Probe(current, current, dir.value))
                    delta = a.pos - current.pos;
                else
                    current = g_invalidPosition;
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
