// STATUS: 77.6% 2813 vs 2811 bytes, SSE and position stack slots differ, second map sweep shifts tail
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x, y-v.y, z-v.z); }
    float Length() const { return sqrtf(x*x + y*y + z*z); }
    void Offset(const Vec3& v, float t) { x += v.x*t; y += v.y*t; z += v.z*t; }
};
struct Angles {
    float pitch, yaw, distance;
    void FromVector(const Vec3&);                   // 00598270
    void FromPair(const Vec3&, const Vec3&);        // 005ea290
};
bool NearAngle(const float&, const float&, float);  // 00bc21c0
extern const float g_yawTolerance, g_pitchTolerance;
struct Flags {
    unsigned bits;
    bool Match(const Flags&);                       // 005eff90
    __forceinline bool Check(int i) const { return ((bits >> i) & 1) != 0; }
};
extern Flags g_clearFlags;
struct Position {
    int type, group, page, row, column;
    Vec3 point;
    Position();                                    // 005e6e40
};
struct Waypoint : Position { Flags flags; };
struct Nodes {
    int alloc;
    Waypoint *begin, *end, *limit;
    __forceinline unsigned size() const { if (begin == 0) return 0; return end - begin; }
    unsigned Count() const;                         // 005d3e90
    __forceinline Waypoint& operator[](unsigned i) { return begin[i]; }
};
struct Path {
    char pad[0xa48];
    Nodes nodes;
    void Prepare();                                 // 005d3b30
    __forceinline Nodes& GetNodes() { Prepare(); return nodes; }
};
struct Row {
    bool CanReach(const Position&, const Position&, int); // 005e1de0
};
struct Params {
    char pad[0x38];
    float a38, a3c, a40, a44, a48, a4c, a50, a54;
    int a58;
};
struct Map {
    Params byType[2];
    int Index(const Position&);                      // 00596180
    Row* Lookup(int, int);                           // 00595210
    Params* GetParams(int);                          // 005be950
    bool Neighbor(const Vec3&, const Vec3&, int, const float&, int); // 005949b0
    bool Sweep(const Vec3&, const Vec3&, int, const float&, const float&, float, int); // 005947d0
    bool Collide(const Vec3&, const Vec3&, int, const float&, const float&, int); // 00594920
    bool Step(const Vec3&, const Vec3&, int, const float&, const float&, Vec3&, Vec3&); // 00594a40
    float Radius(int n) const { return byType[(n==1 || n==4 || n==3) ? 1 : 0].a44; }
};
struct World { char pad[0x3c0]; Map** maps; };
extern World* g_world;
__forceinline Map* GetMap() { return *g_world->maps; }
void Locate(const Vec3&, Position&, int);            // 005dc540
struct Body {
    char pad[0x94];
    Vec3 pos;
    char padA0[0x60];
    Vec3 velocity;
    char pad10c[0x40];
    float height;
    char pad150[0x28];
    int type;
    bool airborne;
};
struct Actor {
    // Unknown virtuals preceding Size at slot 139.
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h)
    V4(i) V4(j) virtual void ka(); virtual void kb(); virtual void kc();
#undef V16
#undef V4
    char pad4[0x1d4];
    Body* body;
    virtual float Size();                          // +22c
};
struct Navigator {
    volatile int kind;
    Actor* actor;
    char pad8[0x48];
    unsigned current, next, previous;
    float elapsed;
    char pad60[0xc];
    bool locked;
    char pad6d[3];
    float lastDistance;
    Path* normal;
    Path* special;

    __forceinline Nodes& GetNodes() { return (kind == 6 ? special : normal)->GetNodes(); }
    unsigned Calc_PairDeltaVector(const Position&, int, float&);
};

// FUNCTION: 005f09c0
unsigned Navigator::Calc_PairDeltaVector(const Position& target, int mode, float& distance)
{
    // Keep the distinct start positions and angle copies used by the map tests.
    struct StepTest {
        Vec3 future, end, projected;
        float size, yaw, pitch;
        float targetPitch, targetYaw;
        Vec3 gridStart, collisionStart, sweepStart;
        Angles motion, path;
        Vec3 from, to;
    } test;
    Waypoint& node = GetNodes()[current];
    int tile = GetMap()->Index(GetNodes()[current]);
    int destTile = GetMap()->Index(target);
    Vec3 pos(actor->body->pos);
    pos.y -= actor->body->height;
    distance = (pos - node.point).Length();
    float lower = 999.0f;
    if (actor->body->airborne) {
        Vec3 low(pos);
        low.y -= 0.5f;
        lower = (low - node.point).Length();
    }
    float radius = GetMap()->Radius(target.type);
    previous = current;
    if (distance < 0.7f * radius || lower < 0.7f * radius) {
        ++current;
        lastDistance = 9999.0f;
        distance = 9999.0f;
        elapsed = 0.0f;
        next = current;
    } else if (!locked && destTile != 0xff1) {
        // Check reachable successors from the predicted position.
        if (tile != 0xff1 && distance > radius && !actor->body->airborne) {
            const Vec3& vel = actor->body->velocity;
            Vec3& future = test.projected;
            future = pos;
            future.Offset(vel, 0.2f);
            Position projected;
            Locate(future, projected, actor->body->type);
            if (projected.group != -1) {
                next = current+1;
                while (next < GetNodes().Count() && next < current+10) {
                    Flags& flags = GetNodes()[next].flags;
                    if (!flags.Match(g_clearFlags)) break;
                    Waypoint& n = GetNodes()[next];
                    if (n.group != target.group) break;
                    Map* map = GetMap();
                    Row* row = map->Lookup(target.group, target.type);
                    if (map->Index(n) == 0xff1 ||
                        !row->CanReach(projected, n, mode) || !row->CanReach(target, n, mode))
                        break;
                    current = next;
                    lastDistance = 9999.0f;
                    distance = 9999.0f;
                    elapsed = 0.0f;
                    ++next;
                }
            }
        }
    } else if (tile == 0xff1) {
        while (current < GetNodes().size()-1 && GetMap()->Index(GetNodes()[current]) == 0xff1) {
            ++current;
            lastDistance = 9999.0f;
            next = current;
            distance = 9999.0f;
            elapsed = 0.0f;
        }
    }
    if (!locked && !actor->body->airborne && current+1 < GetNodes().size()-1) {
        Vec3& future = test.future;
        future = pos;
        future.Offset(actor->body->velocity, 0.2f);
        int type = actor->body->type;
        Vec3& end = test.end;
        end = GetNodes()[current+1].point;
        if (GetNodes()[current+1].flags.Check(0) &&
            (test.size = actor->Size(), test.gridStart = pos,
             GetMap()->Neighbor(test.gridStart, end, type, test.size, 0)) &&
            GetMap()->Neighbor(future, end, type, actor->Size(), 0)) {
            ++current;
            next = current;
            lastDistance = 9999.0f;
            distance = 9999.0f;
            elapsed = 0.0f;
        } else {
            if (GetNodes()[current+1].flags.Check(0)) {
                Vec3& start = test.sweepStart;
                start = pos;
                Map* map = GetMap();
                const float& a = map->GetParams(type)->a38;
                if (map->Sweep(start, end, type, a, map->GetParams(type)->a40, actor->Size(), 0)) {
                    map = GetMap();
                    Params* p = map->GetParams(type);
                    Actor* self = actor;
                    const float* volatile f = &p->a38;
                    const float& g = p->a40;
                    if (map->Sweep(future, end, type, *f, g, self->Size(), 0))
                        goto advance;
                }
            }
            if (GetNodes()[current+1].flags.Check(1)) {
                Vec3& start = test.collisionStart;
                start = pos;
                Map* map = GetMap();
                const float& a = map->GetParams(type)->a44;
                if (map->Collide(start, end, type, a, map->GetParams(type)->a4c, 0))
                    goto advance;
            }
            if (GetNodes()[current+1].flags.Check(2)) {
                Map* map = GetMap();
                Params* p = map->GetParams(type);
                Vec3& from = test.from;
                Vec3& to = test.to;
                if (map->Step(future, end, type, p->a54, p->a40, from, to)) {
                    Body* body = actor->body;
                    Angles& motion = test.motion;
                    Angles& path = test.path;
                    motion.FromVector(body->velocity);
                    path.FromPair(from, to);
                    if (motion.distance < 3.0f && !body->airborne &&
                        (motion.yaw == 0.0f ||
                         (test.yaw = motion.yaw, test.targetYaw = path.yaw,
                          NearAngle(test.yaw, test.targetYaw, g_yawTolerance))) &&
                        (motion.pitch == 0.0f ||
                         (test.pitch = motion.pitch, test.targetPitch = path.pitch,
                          NearAngle(test.pitch, test.targetPitch, g_pitchTolerance))))
                        goto advance;
                }
            }
            return current;
advance:
            ++current;
            next = current;
            lastDistance = distance = 9999.0f;
            elapsed = 0.0f;
        }
    }
    return current;
}
