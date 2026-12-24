// STATUS: MATCH
// DOES: [Physics] Makes a ragdoll follow a flight path by steering its hip and chest.
// NAME: Havok::RagDoll::FollowTrajectory
// Follow a trajectory by updating the ragdoll's root and torso.
#include <math.h>
#pragma intrinsic(sqrt)
#pragma intrinsic(fabs)

extern const float g_zero;       // 00f1b18c, 0.0
extern const float g_epsilon;    // 00f1b174, 0.0001

inline double square(double v) { return v * v; }
inline float absFloat(float f) { return (float)fabs((double)f); }
inline float absBits(float f) {
    unsigned i = *(unsigned*)&f & 0x7fffffff;
    return *(float*)&i;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    explicit Vec3(float a) : x(a), y(a), z(a) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    static const Vec3& zero(const float& value = g_zero) { static Vec3 v(value); return v; }
    static const Vec3& epsilon() { static Vec3 v(g_epsilon); return v; }
    __declspec(noinline) bool nearEqual(const Vec3& v, const Vec3& tolerance) const {
        return within(v, tolerance); // 004a8f40
    }
    bool within(const Vec3& v, const Vec3& tol) const {
        return absBits(x - v.x) <= tol.x && absBits(y - v.y) <= tol.y && absBits(z - v.z) <= tol.z;
    }
    float lengthSquared() const { return x * x + y * y + z * z; }
    float length() const { return sqrtf(lengthSquared()); }
};

struct __declspec(align(16)) Matrix {
    Vec3 basis[3], pos;
    Matrix(const Matrix&);               // 004ceb80
};
struct Pose { char pad0[0xc0]; Matrix transform; };
struct PoseRef { Pose* resolve(); };     // 004ce200
struct Owner { char pad0[0x60]; PoseRef pose; };
struct OwnerRef { Owner* resolve(); };   // 005bf270
struct Descriptor { char pad0[0x14]; OwnerRef owner; };

struct Trajectory {
    char pad0[0x1c];
    Vec3 velocity;
    void evaluate(Vec3* out, double time); // 00bc9290
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4() {}
    hkVector4(const hkVector4& a) : x(a.x), y(a.y), z(a.z), w(a.w) {}
    void setAll(float a) { x = a; y = a; z = a; w = a; }
    void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
};
struct hkRotation { hkVector4 columns[3]; };
struct hkTransform { hkRotation rotation; hkVector4 translation; };
struct hkQuaternion {
    hkVector4 vec;
    void set(const hkRotation&); // 00b3d6e0
};
void fromHavok(Vec3* dst, const hkVector4* src); // 00609fb0
void toHavok(hkVector4* dst, const Vec3* src);   // 00609fd0

struct Motion {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve();
    virtual void setLinearVelocity(const hkVector4&); // +0x3c
    void getTransform(float time, hkTransform& out); // 00aa3940
};
struct Body {
    char pad0[0xa0];
    Motion motion;
    char padA4[0x180 - 0xa4];
    hkVector4 linearVelocity;
    void activate(); // 00ac27d0
    void setLinearVelocity(const hkVector4& v) {
        activate();
        motion.setLinearVelocity(v);
    }
};
struct Model { char pad0[8]; Body** bodies; };
struct Clock { char pad0[0x10]; float time; };
struct World { char pad0[8]; Clock* clock; };
struct Physics { char pad0[0x154]; World* world; };
extern Physics* g_physics; // 012790c4

struct hkKeyFrameUtility {
    struct KeyFrameInfo {
        hkVector4 position;
        hkQuaternion orientation;
        hkVector4 linearVelocity, angularVelocity;
        void fastSetUsingPositionOrientationPair(const hkVector4&, const hkQuaternion&,
            const hkVector4&, const hkQuaternion&, float invDt); // 00b5e190
    };
    struct AccelerationInfo {
        hkVector4 linearPositionFactor, angularPositionFactor;
        hkVector4 linearVelocityFactor, angularVelocityFactor;
        float maxLinearAcceleration, maxAngularAcceleration, maxAllowedDistance;
        AccelerationInfo(); // 00b5e2a0
    };
    static void applySoftKeyFrame(const KeyFrameInfo&, AccelerationInfo&, float dt,
        float invDt, Body*); // 00b5e410
};

struct Ragdoll {
    char pad0[0xc];
    bool active;
    char padD[0x1c - 0xd];
    Model* model;
    char pad20[0x61 - 0x20];
    bool enabled, reset;
    char pad63;
    int mode;
    int pad68;
    float value6c;
    char pad70[0xa8 - 0x70];
    int root;
    char padAC[8];
    int torso;
    char padB8[0xd8 - 0xb8];
    Descriptor* desc;
    void getMidpoint(Vec3* out); // 0061ff00
    void update(const Matrix* source, const Vec3* velocity, const Vec3* spin, int, bool); // 006226b0
    void hk_006253e0(Trajectory* trajectory, double time, float dt);
};

// FUNCTION: 006253e0
void Ragdoll::hk_006253e0(Trajectory* trajectory, double time, float dt) {
    if (!enabled) return;
    active = false;
    mode = 0;

    // The velocity and the next torso position share one aligned vector.
    struct MotionState { hkVector4 out; hkQuaternion torso; } motionState;
    Vec3 target, midpoint;
    trajectory->evaluate(&target, time);
    getMidpoint(&midpoint);
    Body* torsoBody = model->bodies[torso];
    Body* rootBody = model->bodies[root];
    float physicsTime = g_physics->world->clock->time;
    hkTransform rootTransform, torsoTransform;
    rootBody->motion.getTransform(physicsTime, rootTransform);
    torsoBody->motion.getTransform(physicsTime, torsoTransform);
    hkVector4 rootPos(rootTransform.translation);
    hkQuaternion rootRot;
    rootRot.set(rootTransform.rotation);
    hkVector4 torsoPos(torsoTransform.translation);
    hkQuaternion& torsoRot = motionState.torso;
    torsoRot.set(torsoTransform.rotation);

    Vec3 offset = target - midpoint;
    if (!offset.within(Vec3::zero(), Vec3::epsilon()) && offset.length() > 3.0f)
        reset = true;
    if (reset) {
        // Rebuild the entire pose, with the root half a unit above the target.
        reset = false;
        Owner* owner = desc->owner.resolve();
        Matrix transform(owner->pose.resolve()->transform);
        target.y += 0.5f;
        transform.pos = target;
        update(&transform, &Vec3::zero(), &Vec3::zero(), 0, true);
        return;
    }

    Vec3 velocity(trajectory->velocity);
    float targetSpeed = 0.0f;
    if (!velocity.nearEqual(Vec3::zero(), Vec3::epsilon()))
        targetSpeed = velocity.length();

    hkVector4 linear(rootBody->linearVelocity);
    Vec3& current = midpoint; // The midpoint is no longer needed after computing offset.
    fromHavok(&current, &linear);
    float currentSpeed = 0.0f;
    if (!current.nearEqual(Vec3::zero(), Vec3::epsilon()))
        currentSpeed = sqrtf((float)(square(current.y) + square(current.x) + square(current.z)));

    float speed = targetSpeed;
    if (currentSpeed > speed) speed = currentSpeed;
    if (speed > 0.3f) {
        if (absFloat(velocity.y - 0.0f) <= 0.3f && current.y < 0.0f)
            velocity.y = current.y;
        hkVector4& newVelocity = motionState.out;
        toHavok(&newVelocity, &velocity);
        rootBody->setLinearVelocity(newVelocity);
        torsoBody->setLinearVelocity(newVelocity);
    } else {
        mode = 1;
    }

    if (value6c > 4.0f && speed > 2.0f) {
        // Shift both keyframes by the same offset without changing their orientations.
        mode = 2;
        float duration = 2.0f;
        float minimum = dt + 0.001f;
        if (duration < minimum) duration = minimum;
        hkKeyFrameUtility::AccelerationInfo accel;
        float invDt = 1.0f / dt;
        float gain = 1.0f / duration;
        accel.linearPositionFactor.setAll(gain);
        accel.angularPositionFactor.setAll(gain);
        accel.linearVelocityFactor.setAll(gain);
        accel.angularVelocityFactor.setAll(gain);
        accel.maxLinearAcceleration = 3.40282e38f;
        accel.maxAngularAcceleration = 3.40282e38f;
        accel.maxAllowedDistance = 3.40282e38f;

        hkQuaternion nextRootRot(rootRot), nextTorsoRot(torsoRot);
        hkVector4 delta;
        toHavok(&delta, &offset);
        hkVector4 nextRootPos;
        hkVector4& nextTorsoPos = motionState.out;
        nextRootPos.setAdd4(delta, rootPos);
        nextTorsoPos.setAdd4(delta, torsoPos);
        hkKeyFrameUtility::KeyFrameInfo frame;
        frame.fastSetUsingPositionOrientationPair(rootPos, rootRot, nextRootPos, nextRootRot, invDt);
        hkKeyFrameUtility::applySoftKeyFrame(frame, accel, dt, invDt, rootBody);
        frame.fastSetUsingPositionOrientationPair(torsoPos, torsoRot, nextTorsoPos, nextTorsoRot, invDt);
        hkKeyFrameUtility::applySoftKeyFrame(frame, accel, dt, invDt, torsoBody);
    }
}
