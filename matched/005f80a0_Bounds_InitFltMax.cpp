// STATUS: MATCH
// DOES: [AI] Makes an empty note for the memory of an AI.
// NAME: gaia::AIBlackboard::Note::Note
#include <float.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    static const Vec3& Max() { static const Vec3 limit(FLT_MAX); return limit; }
    Vec3(float f) : x(f), y(f), z(f) {}
};
struct Bounds {
    double time;
    char pad[8];
    int count;
    void* owner;
    unsigned short flags;
    Vec3 position;
    int field28;
    Bounds(void*, double);
};

// FUNCTION: 005f80a0
Bounds::Bounds(void* object, double t)
    : count(0), owner(object), field28(0)
{
    flags = 0;
    const Vec3& limit = Vec3::Max();
    position.x = limit.x;
    position.y = limit.y;
    position.z = limit.z;
    time = t;
}
