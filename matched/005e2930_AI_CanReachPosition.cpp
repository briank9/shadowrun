// STATUS: 99.6% time out-param in own {} block fixes its slot; only xmm4/xmm5 reload order after g_invalidPosition assign remains
// DOES: [AI] Tells whether a bot can get from one place on the AI map to another: for a far target it steps across the map toward it until it is close and checks the path, then runs the final reach test. Returns false when the target is already very near.
#include <math.h>
#pragma intrinsic(fabs)

struct Vec3 {
    float x, y, z;

    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& rhs) const {
        Vec3 d = {x - rhs.x, y - rhs.y, z - rhs.z};
        return d;
    }
    float LengthSq() const { return x*x + y*y + z*z; }
};
inline float Square(float a) { return a * a; }

struct Position {
    int id, index, area, cell, direction;
    Vec3 point;
    __declspec(noinline) Position(const Position& o) throw() {
        const unsigned* s = (const unsigned*)&o;
        unsigned* d = (unsigned*)this;
        d[0] = s[0];
        d[4] = s[4];
        d[3] = s[3];
        d[2] = s[2];
        d[1] = s[1];
        d[5] = s[5];
        d[6] = s[6];
        d[7] = s[7];
    }
    Position& operator=(const Position&);
};
extern const Position g_invalidPosition;

struct Limits { float nearDistance, farDistance; };
struct Angles {
    float pitch, yaw, distance;
    Angles& FromVector(const Vec3&);
};
struct Octant {
    int value;
    void Set(const Angles&, Octant*);
};

struct AIMap {
    bool Find(const Position&, Position&, bool, bool);
    bool Step(const Position&, Position&, Octant);
    bool CheckPath(const Position&, const Position&, int);
    bool Test(const Position&, const Position&, const Limits&, int, int*, float*, int);
    bool CanReachPosition(const Position&, const Position&, const Limits&, int);
};

// FUNCTION: 005e2930
bool AIMap::CanReachPosition(const Position& from, const Position& to, const Limits& limits, int mode)
{
    float distSq = (to.point - from.point).LengthSq();
    if (distSq < Square(limits.nearDistance) && fabsf(from.point.y - to.point.y) < 2.0f)
        return false;

    struct Probe {
        int result;
        Vec3 delta;
        Angles angles;
    } probe;
    Position start(from);
    Position candidate(from);
    Find(candidate, candidate, true, true);
    if (distSq > Square(limits.farDistance)) {
        Vec3& delta = probe.delta;
        delta.x = to.point.x - from.point.x;
        delta.y = to.point.y - from.point.y;
        delta.z = to.point.z - from.point.z;
        Position current(from);
        while (delta.LengthSq() > Square(limits.farDistance) &&
               (fabsf(delta.x) > limits.nearDistance * 0.5f ||
                fabsf(delta.z) > limits.nearDistance * 0.5f)) {
            if (current.index == -1) return false;
            Octant dir = {0};
            probe.angles.FromVector(delta);
            dir.Set(probe.angles, 0);
            if (Step(current, current, dir))
                delta = to.point - current.point;
            else
                current = g_invalidPosition;
        }
        if (current.index == -1 || !CheckPath(candidate, current, 0)) return false;
    } else {
        Find(start, start, true, false);
    }
    { float time; return Test(start, to, limits, mode, &probe.result, &time, 0); }
}
