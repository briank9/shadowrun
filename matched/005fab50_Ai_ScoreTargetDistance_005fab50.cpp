// STATUS: MATCH
// DOES: [AI] Rates a cell in a place search for cover: covered from the target, at least 8 m away from it, higher ground is better.
// NAME: gaia::SearchRequest::RateCellCoverFar
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3(const Vec3& other) : x(other.x), y(other.y), z(other.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float Length() const { double yv=y, xv=x, zv=z; return sqrtf(float(yv*yv+xv*xv+zv*zv)); }
};

struct Polar {
    float pitch, yaw, distance;
    Polar& ToYawPitch(const Vec3& delta);
    void Set(const Vec3& from, const Vec3& to) {
        Vec3 target(to);
        Vec3 delta = target - from;
        ToYawPitch(delta);
        distance = delta.Length();
    }
};

// The compiler sees the local vector is only read by the conversion.
__declspec(noinline) Polar& Polar::ToYawPitch(const Vec3& v) {
    float horizontalSq = v.x*v.x + v.z*v.z;
    distance = sqrtf(v.y*v.y + horizontalSq);
    pitch = yaw = 0.0f;
    if (fabsf(distance) > 0.0001f) {
        float horizontal = sqrtf(horizontalSq);
        if (fabsf(horizontal) > 0.0001f) {
            if (fabsf(v.x) > 0.0001f || fabsf(v.z) > 0.0001f)
                yaw = atan2f(v.x, v.z);
            if (fabsf(v.y) > 0.0001f || fabsf(horizontal) > 0.0001f)
                pitch = -atan2f(v.y, horizontal);
        } else {
            pitch = v.y > 0.0f ? -1.5707964f : 1.5707964f;
        }
    }
    return *this;
}

float Vec3_DistanceAbsY(const Vec3&, const Vec3&);
struct Octant {
    int value;
    Octant() : value(0) {}
    void Set(const Polar&, Octant&);
};
struct Direction {
    int value;
    Direction() : value(1) {}
    void Quantize(const Polar&);
};
struct Table {
    int data[3];
    int Score(Octant, Direction, int, int);
};
struct Row { char pad[0xc]; Table table[16]; int tail; };
struct Data { char pad[0x24]; Row* rows; };
struct World { char pad[0x3c0]; Data** data; };
extern World* g_world;
struct Index { char pad[0x28]; short* ids; };
struct Node { int pad[2], id, slot, pad10; Vec3 pos; };

// FUNCTION: 005fab50
float Ai_ScoreTargetDistance_005fab50(Index* map, Node* node, Node* other, Node* target) {
    Polar angle;
    angle.Set(node->pos, target->pos);
    float distance = Vec3_DistanceAbsY(node->pos, other->pos);
    if (angle.distance < 8.0f)
        return -1.0f;

    int id = map->ids[node->id];
    if (id == -1)
        return 5000.0f - 2.0f * distance - angle.distance;

    Octant first, second;
    first.Set(angle, second);
    Direction dir;
    dir.Quantize(angle);
    Table& table = (*g_world->data)->rows[id].table[node->slot];
    int a = table.Score(first, dir, 0, 0);
    int b = table.Score(second, dir, 0, 0);
    float score = a * 50.0f + 1000.0f + b * 20.0f + angle.distance * 2.0f - distance;
    if (score > 0.0f)
        score += (node->pos.y + 100.0f) * 2.0f;
    return score;
}
