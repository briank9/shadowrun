// STATUS: MATCH
// DOES: [AI] Rates a cell in a place search for a place to hide: by its cover, at least 5 m away.
// NAME: gaia::SearchRequest::RateCellHiding
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float LengthSq() const { double s = (double)y * y; s += (double)x * x; s += (double)z * z; return (float)s; }
};

struct Polar {
    float yaw, pitch, dist;
    __declspec(noinline) void ToYawPitch(const Vec3* src) { yaw = src->x; pitch = src->z; }  // 0x598270
    Polar* ComputeDistance(const Vec3& from, const Vec3& to);      // 0x5ea290
    __forceinline void ComputeDistanceI(const Vec3& from, const Vec3& to) {
        Vec3 t = to;
        Vec3 d = t - from;
        ToYawPitch(&d);
        dist = (float)sqrt((double)d.LengthSq());
    }
};

struct Octant {
    int v;
    int ToOctant(const Polar* a, Octant* out);   // 0x5efdb0
};

struct Dir {
    int v;
    int Wrap_AngleQuantizeDirection(float* p);   // 0x608d20
};

struct Cell {
    int d[3];
    int Forward(int a, int b, int* c, int e);    // 0x6083a0
};

struct Row { Cell cells[17]; int extra; };
struct RowTable { char pad[0x24]; Row* rows; };
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;

struct Target {
    int pad0, pad4, area, cell, id;
    Vec3 pos;
};

struct Probe {
    char pad[0x28];
    short* areaMap;
    bool ProbeForTile(const Target* from, int c);  // 0x5dabf0
};

float Vec3_DistanceAbsY(const Vec3* a, const Vec3* b);
float Score_ComputeWeighted(int a, int b, float c, float d, float e);
float Score_ComputeTileCost(int a, int b, float dist, float pen, int mode);

// FUNCTION: 005fb5e0
float Path_ComputeEdgeCost(Probe* probe, Target* from, Target* mid, Target* to)
{
    float s1;
    float distA;
    Polar pol;
    pol.ComputeDistanceI(from->pos, to->pos);
    distA = Vec3_DistanceAbsY(&from->pos, &to->pos);
    float distB = Vec3_DistanceAbsY(&from->pos, &mid->pos);
    if (pol.dist < 5.0f)
        return -1.0f;
    int t = probe->areaMap[from->area];
    if (t == -1)
        return -1.0f;
    Octant o1; o1.v = 0;
    Octant oct; oct.v = 0;
    o1.ToOctant(&pol, &oct);
    Dir dir; dir.v = 1;
    dir.Wrap_AngleQuantizeDirection(&pol.yaw);
    int mode;
    Cell* c = &(*g_world->tables)->rows[t].cells[from->cell + 1];
    mode = 1;
    int r1 = c->Forward(o1.v, dir.v, &mode, 0);
    int r2 = c->Forward(oct.v, dir.v, 0, 0);
    s1 = Score_ComputeWeighted(r1, r2, distB, pol.dist, distA);
    float cost = 0.0f;
    int t2 = probe->areaMap[to->area];
    if (t2 != -1) {
        Polar pol2;
        pol2.ComputeDistance(to->pos, from->pos);
        Octant o2; o2.v = 0;
        Octant oct2; oct2.v = 0;
        o2.ToOctant(&pol2, &oct2);
        Dir dir2; dir2.v = 1;
        dir2.Wrap_AngleQuantizeDirection(&pol2.yaw);
        Cell* c2 = &(*g_world->tables)->rows[t2].cells[to->cell + 1];
        int a = c2->Forward(o2.v, dir2.v, 0, 0);
        int b = c2->Forward(oct2.v, dir2.v, 0, 0);
        cost = Score_ComputeTileCost(a, b, distB, pol2.dist, mode);
        if (cost > 0.0f) {
            if (probe->ProbeForTile(from, o2.v))
                cost *= 1.5;
            cost = (from->pos.y + 100.0) * 2.0 + cost;
        }
    }
    return s1 * 0.5 + cost;
}
