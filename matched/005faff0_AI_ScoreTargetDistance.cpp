// STATUS: MATCH
// DOES: [AI] Probably: rates a cell in a place search by how well it covers the enemy side while staying hard to hit itself.
// NAME: gaia::SearchRequest::RateCellAmbush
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
    __declspec(noinline) void ToYawPitch(const Vec3* d);    // 0x598270
    void Compute(const Vec3& from, const Vec3& to) {
        Vec3 t = to;
        Vec3 delta = t - from;
        ToYawPitch(&delta);
        distance = delta.Length();
    }
};
void ComputeAngles(Polar*, float, float, float);
void Polar::ToYawPitch(const Vec3* d)
{
    ComputeAngles(this, d->x, d->y, d->z);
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
float Score_ComputeTileCost(int, int, float, float, int); // 0x5f99e0
float Penalty(Probe*, Target*, Target*, Target*);         // 0x5fab50

// FUNCTION: 005faff0
float AI_ScoreTargetDistance(Probe* probe, Target* from, Target* other, Target* dest)
{
    Polar angle;
    angle.Compute(dest->pos, from->pos);
    float distance = Vec3_DistanceAbsY(&from->pos, &other->pos);
    if (angle.distance < 2.0f) return -1.0f;
    int index = probe->map[dest->area];
    if (index == -1)
        return 5000.0 - 2.0 * angle.distance - distance;
    Octant facing, alternate;
    facing.ToOctant(&angle, &alternate);
    Direction direction;
    direction.Quantize(&angle);
    int mode;
    int i0 = dest->cell;
    Row& r0 = (*g_world->tables)->rows[index];
    int first = r0.cells[i0].Test(facing, direction, &mode, 0);
    int i1 = dest->cell;
    Row& r1 = (*g_world->tables)->rows[index];
    int second = r1.cells[i1].Test(alternate, direction, 0, 0);
    double cost = Score_ComputeTileCost(first, second, distance, angle.distance, mode);
    float score = cost - Penalty(probe, from, other, dest) / 100.0;
    if (score > 0.0f) {
        if (probe->ProbeForTile(from, facing)) score *= 1.5;
        score += (from->pos.y + 100.0) * 2.0;
    }
    return score;
}
