// STATUS: MATCH
// DOES: [AI] Looks in eight directions around a point for a wall with a special surface while the AI map is built.
// NAME: AIMapBuild_FindSpecialWall
#include <math.h>

struct Angles { float pitch, yaw, radius; };
struct Direction {
    int index;
    Direction(int i) : index(i) {}
    Angles GetAngles() const;                          // 005efe90
};
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    __declspec(noalias) Vec3(const Angles&);                               // 005d9200
    float LengthSquared() const { return y*y + x*x + z*z; }
    void Normalize() {
        float inv = 1.0f / sqrtf(LengthSquared());
        x *= inv; y *= inv; z *= inv;
    }
    void operator*=(float s) { x *= s; y *= s; z *= s; }
    void operator+=(Vec3 v) { x += v.x; y += v.y; z += v.z; }
    Vec3 operator+(Vec3 v) const { return Vec3(x+v.x, y+v.y, z+v.z); }
};

struct KindInfo { float range, height, offset; int pad[20]; };
struct RowTable { char pad[0x44]; KindInfo kinds[2]; };
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;                                 // 01279d80
__forceinline int Index(int type) { return (type == 1 || type == 4 || type == 3) ? 1 : 0; }
__forceinline KindInfo& Kind(int type) {
    RowTable* rt = *g_world->tables;
    int i = Index(type);
    return rt->kinds[i];
}

bool Phys_RaycastTestSurface(const Vec3* from, const Vec3* to);  // 005fe550

// FUNCTION: 005ff070
bool Vec3_ComputeScaledDirections(const Vec3& point, int type, int unused, bool* hit)
{
    Vec3 start(point);
    *hit = false;
    for (int i = 0; i < 8; ++i) {
        Vec3 end(point), slopeEnd(point);
        Angles angle = Direction(i).GetAngles();
        Vec3 step(angle);
        angle.pitch = 0.7853981634f;
        Vec3 slope(angle);
        step *= 1.0f / sqrtf(step.LengthSquared());
        slope.Normalize();
        RowTable* rt = *g_world->tables;
        step *= rt->kinds[Index(type)].offset + 1.5f * rt->kinds[Index(type)].range;
        slope *= rt->kinds[Index(type)].offset + 2.0f * rt->kinds[Index(type)].range;
        if (i % 2 == 1) {
            step *= 1.4f;
            slope *= 1.4f;
        }
        end += step;
        slopeEnd += slope;
        Vec3 raisedStart = start + Vec3(0, 0.5f, 0);
        Vec3 raisedEnd = end + Vec3(0, 0.5f, 0);
        if (Phys_RaycastTestSurface(&start, &end) ||
            Phys_RaycastTestSurface(&raisedStart, &raisedEnd)) {
            *hit = true;
            return true;
        }
        if (Phys_RaycastTestSurface(&start, &slopeEnd))
            return true;
    }

    Vec3 down(point);
    down.y -= Kind(type).height;
    if (Phys_RaycastTestSurface(&start, &down))
        return true;
    start.x += 0.5f * Kind(type).range;
    down.x += 0.5f * Kind(type).range;
    if (Phys_RaycastTestSurface(&start, &down))
        return true;
    start.x -= Kind(type).range;
    down.x -= Kind(type).range;
    if (Phys_RaycastTestSurface(&start, &down))
        return true;
    start.x += 0.5f * Kind(type).range;
    down.x += 0.5f * Kind(type).range;
    start.z += 0.5f * Kind(type).range;
    down.z += 0.5f * Kind(type).range;
    if (Phys_RaycastTestSurface(&start, &down))
        return true;
    start.z -= Kind(type).range;
    down.z -= Kind(type).range;
    if (Phys_RaycastTestSurface(&start, &down))
        return true;
    return false;
}
