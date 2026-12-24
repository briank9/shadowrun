// STATUS: MATCH
// DOES: [Physics] Physics step of the VTV vehicle: turns, climbs, sinks and leans by the controls, within its limits.
// NAME: sr::VTV::UpdatePhysics
#include <math.h>
#include <float.h>

extern const float g_zero;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float v) : x(v), y(v), z(v) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    static const Vec3& ZeroLinear() { static Vec3 v(g_zero); return v; }
    static const Vec3& ZeroAngular() { static Vec3 v(g_zero); return v; }
};
struct Motion {
    Vec3 linear, angular;
    void Assign(const Motion&);
};
extern Motion g_motion;

struct Settings {
    char pad[0x378];
    float turnGain;
    char pad37c[0x394 - 0x37c];
    float verticalLimit;
    char pad398[0x3a4 - 0x398];
    float trim;
    char pad3a8[0x3c8 - 0x3a8];
    float rollLimit, speedFactor, force;
    int pad3d4;
    int timerCount;
};
struct Update {
    int pad[2];
    Settings* settings;
    int padc;
    float dt;
};
struct Timer { int count; float remaining; };
namespace sr {
struct Object { void vf2C(Update*); };
struct VTV : Object {
    char pad[0x350];
    float x0, x1, y0, y1, z0, z1, rise, fall;
    Timer timers[1];   // Trailing array at +0x370, count supplied by Settings.
    void vf2C(Update*);
};

// FUNCTION: 007f99b0
void VTV::vf2C(Update* update)
{
    Object::vf2C(update);
    const Settings* settings = update->settings;
    // The original updates this local copy without writing it back to g_motion.
    Motion motion;
    motion.Assign(g_motion);
    Vec3 linear(Vec3::ZeroLinear());
    Vec3 angular(Vec3::ZeroAngular());

    float h;
    if (rise == 0.0f) {
        float down = -fall;
        h = (1.0f - down) * settings->trim + down;
    } else {
        h = (1.0f - rise) * settings->trim;
    }
    float x = x0 + x1;
    float y = y0 + y1;
    float radius = sqrtf(1.0f - h*h);
    float yy = y*y;
    float limit = radius*radius;
    float radiusSquared = x*x + yy;
    if (radiusSquared > limit && yy > limit) {
        if (y < -radius) y = -radius;
        else if (y > radius) y = radius;
    }

    angular.x += settings->turnGain * y;
    float force = settings->force * -y;
    linear.z -= force;
    float maxDelta = update->dt * settings->verticalLimit;
    if (linear.z > maxDelta) motion.angular.z += settings->verticalLimit;
    else if (linear.z < -maxDelta) motion.angular.z -= settings->verticalLimit;
    else motion.angular.z += linear.z / update->dt;

    float speed = fabsf(motion.linear.z);
    if (settings->speedFactor * speed > fabsf(angular.x))
        motion.angular.y = angular.x / speed;
    else motion.angular.y = 0.0f;
    float roll = z0 + z1;
    if (roll > 0.0f) {
        motion.angular.y = (1.0f - roll) * motion.angular.y + settings->rollLimit * roll;
    } else if (roll < 0.0f) {
        float t = -roll;
        motion.angular.y = (1.0f - t) * motion.angular.y - settings->rollLimit * t;
    }

    for (int i = 0; i < settings->timerCount; ++i) {
        Timer& t = timers[i];
        if (t.remaining > -FLT_MAX) {
            if (t.remaining <= 0.0f) {
                --t.count;
                t.remaining = -FLT_MAX;
            }
            t.remaining -= update->dt;
        }
    }
}
}
