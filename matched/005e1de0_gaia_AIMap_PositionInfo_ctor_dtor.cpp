// STATUS: MATCH
// DOES: [AI] Tests whether a unit can walk in a straight line from one AI map cell to another, step by step past obstacles.
#include <math.h>
extern const float g_epsilon;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; }
    Vec3 operator-(const Vec3& p) const { return Vec3(X() - p.X(), Y() - p.Y(), Z() - p.Z()); }
    Vec3 operator*(float s) const { Vec3 r; r.x = x*s; r.y = y*s; r.z = z*s; return r; }
    void Offset(const Vec3& v, float t) { x += v.x*t; y += v.y*t; z += v.z*t; }
    float LengthSq() const { return X()*X() + Y()*Y() + Z()*Z(); }
    float Length() const { return sqrtf(x*x + y*y + z*z); }
};
struct Bounds {
    int key[5];
    Vec3 pos;
    Bounds();                                               // 0x5e6e40
    Bounds(const Bounds&);                                  // 0x5e6eb0
    Bounds& operator=(const Bounds&);                       // 0x5e6eb0
    bool operator!=(const Bounds&) const;                    // 0x5e6d90
    bool operator==(const Bounds&) const;                    // 0x5e6d50
};
extern const Bounds g_invalid;
struct Angles {
    float pitch, yaw, distance;
    Angles() {}
    Angles& FromVector(const Vec3&);                         // 0x598270
};
struct Octant {
    int value;
    void FromAngle(const Angles&, Octant*);                  // 0x5efdb0
};
struct Id {
    int value;
    Id(int);                                                 // 0x4e8df0
};
namespace gaia {
struct AIMap_PositionInfo {
    virtual ~AIMap_PositionInfo();                           // 0x5e6e10
    void* owner;
    Vec3 pos;
    float radius;
    int score;
    short flags;
    Id id;
    AIMap_PositionInfo(const Vec3& p, float r, const Id&) : id(0xff) {
        pos = p;
        radius = r;
        score = 100;
        owner = 0;
        flags = 0;
    }
    bool Overlaps(const AIMap_PositionInfo&) const;          // 0x5e7230
};
typedef AIMap_PositionInfo Position;
struct PositionList {
    int allocator;
    Position *first, *last, *limit;
    int count, reserved;
    int Size() const { return first == 0 ? 0 : last - first; }
    PositionList() : first(0), last(0), limit(0), count(0), reserved(0) {}
    ~PositionList();                                        // 0x599460
    void Reserve(int);                                      // 0x5e0a40
    void PushBack(const Position&);                          // 0x599960
};
int Scan_MaxFieldWithFilter(const PositionList*, const Position&, const Position&);
struct Probe {
    int pad[3];
    float radius;
    float Radius() const { return radius; }
    void Claim(const Bounds&, Bounds&, int, int);           // 0x5dbb80
    void Query(const Vec3&, Bounds&, int);                   // 0x5db8f0
    bool TryStep(const Bounds&, Bounds&, int, int);          // 0x5dc230
    bool CanReach(const Bounds& from, const Bounds& to, const PositionList* list);
};

// FUNCTION: 005e1de0
bool Probe::CanReach(const Bounds& from, const Bounds& to, const PositionList* list)
{
    Bounds start(from);
    Bounds target(to);
    Claim(from, start, 1, 1);
    Claim(to, target, 1, 1);
    Vec3 offset;
    PositionList nearby;
    Vec3 point(start.pos);
    Vec3 delta = target.pos - start.pos;
    Vec3 quarter(start.pos);
    quarter.Offset(delta, 0.25f);
    Vec3 threeQuarters(start.pos);
    threeQuarters.Offset(delta, 0.75f);
    float length = delta.Length();
    if (length < g_epsilon) return true;
    float step = Radius() * 0.6f;
    float travelled = step;
    float scale = step / length;
    Vec3 advance = delta * scale;

    Id firstId(0xfe);
    Position first(quarter, length / 3.0f, firstId);
    Id secondId(0xfe);
    Position second(threeQuarters, length / 3.0f, secondId);
    Id originId(0xfe);
    Position origin(from.pos, 0.3f, originId);
    if (list) {
        Position* it = list->first;
        Position* end = list->last;
        nearby.Reserve(list->Size());
        for (; it != end; ++it) {
            if (!it->Overlaps(origin) && (it->Overlaps(first) || it->Overlaps(second)))
                nearby.PushBack(*it);
        }
    }
    Id goalId(0xfe);
    Position goal(Vec3(target.pos.x, target.pos.y + 1.0f, target.pos.z), 0.4f, goalId);
    Bounds current(start);
    Bounds previous(start);
    Angles angles;
    Octant direction, alternate;
    while (travelled < Radius() + length && current != g_invalid) {
        point.x += advance.x;
        point.y += advance.Y();
        point.z += advance.Z();
        travelled += step;
        Bounds hit;
        Query(point, hit, 0);
        if (hit != previous) {
            previous = hit;
            offset.x = point.x - current.pos.x;
            offset.y = point.y - current.pos.y;
            offset.z = point.z - current.pos.z;
            direction.value = 0;
            alternate.value = 0;
            angles.FromVector(offset);
            direction.FromAngle(angles, &alternate);
            Bounds next;
            if (!TryStep(current, next, direction.value, 2) &&
                !TryStep(current, next, direction.value, 1) &&
                !TryStep(current, next, direction.value, 0)) return false;
            if (alternate.value != direction.value && next != to) {
                Bounds check;
                if (!TryStep(current, check, alternate.value, 2) &&
                    !TryStep(current, check, alternate.value, 1) &&
                    !TryStep(current, check, alternate.value, 0)) return false;
            }
            current = next;
            Id posId(0xfe);
            Position pos(Vec3(current.pos.x, current.pos.y + 1.0f, current.pos.z), 0.4f, posId);
            if (Scan_MaxFieldWithFilter(&nearby, pos, goal) > 0) return false;
            if (next == target) return true;
        }
    }
    if ((target.pos - current.pos).LengthSq() < Radius()) return true;
    return false;
}
}
