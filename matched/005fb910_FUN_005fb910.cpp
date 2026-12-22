// STATUS: MATCH
// DOES: [AI] Scores an AI map tile by facing direction and distance.
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float Length() const { double dy = y, dx = x, dz = z; return sqrtf((float)(dy * dy + dx * dx + dz * dz)); }
};
struct Polar {
    float pitch, yaw, distance;
    void ToYawPitch(const Vec3* d);    // 0x598270
    void Compute(const Vec3& from, const Vec3& to) {
        Vec3 t = to;
        Vec3 delta = t - from;
        ToYawPitch(&delta);
        distance = delta.Length();
    }
};
extern const float g_fvZero, g_fvEps, g_fvHalfPi;
inline bool NearlyEqual(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_fvEps;
}
inline void Polar::ToYawPitch(const Vec3* v)
{
    float zero = g_fvZero;
    float horizontalSq = v->x * v->x + v->z * v->z;
    distance = sqrtf(v->y * v->y + horizontalSq);
    if (NearlyEqual(distance, zero)) {
        yaw = zero;
        pitch = zero;
        return;
    }
    float horizontal = sqrtf(horizontalSq);
    if (NearlyEqual(horizontal, zero)) {
        yaw = zero;
        pitch = v->y > zero ? -g_fvHalfPi : g_fvHalfPi;
        return;
    }
    yaw = zero;
    pitch = zero;
    if (!NearlyEqual(v->x, zero) || !NearlyEqual(v->z, zero))
        yaw = atan2f(v->x, v->z);
    if (!NearlyEqual(v->y, zero) || !NearlyEqual(horizontal, zero))
        pitch = -atan2f(v->y, horizontal);
    return;
}

struct Octant {
    int v;
    Octant() : v(0) {}
    int ToOctant(const Polar* angle, Octant* alternate);   // 0x5efdb0
};
struct Direction {
    int v;
    Direction() : v(1) {}
    int Quantize(const Polar*);                            // 0x608d20
};
struct Cell {
    int data[3];
    int Test(Octant, Direction, int*, int*);               // 0x6083a0
};
struct Row { char pad[0xc]; Cell cells[16]; int padcc; };
struct Table { char pad[0x24]; Row* rows; };
struct World { char pad[0x3c0]; Table** tables; };
extern World* g_world;
struct Target { int pad[2]; int area, cell, id; Vec3 pos; };
struct Probe {
    char pad[0x28];
    short* map;
    bool ProbeForTile(const Target*, Octant);            // 0x5dabf0
};
float Vec3_DistanceAbsY(const Vec3*, const Vec3*);        // 0x5cd7d0
float Score_ComputeSlotRank(int, int, float, float, int); // 0x5f9ae0
float Penalty(Probe*, Target*, Target*, Target*);         // 0x5fab50

// FUNCTION: 005fb910
float FUN_005fb910(Probe* probe, Target* from, Target* other, Target* dest)
{
    Polar angle;
    angle.Compute(from->pos, dest->pos);
    float distance = Vec3_DistanceAbsY(&from->pos, &other->pos);
    if (angle.distance < 2.0f) return 0.0f;
    int index = probe->map[from->area];
    if (index == -1)
        return -1.0f;
    Octant facing, alternate;
    facing.ToOctant(&angle, &alternate);
    Direction direction;
    direction.Quantize(&angle);
    Cell& cell = (*g_world->tables)->rows[index].cells[from->cell];
    int a = cell.Test(facing, direction, 0, 0);
    int b = cell.Test(alternate, direction, 0, 0);
    return a * 10.0 + 1000.0 + b * 5.0 + angle.distance * 5.0 - distance;
}
