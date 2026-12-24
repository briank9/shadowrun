// STATUS: MATCH
// DOES: [AI] Works out how much a character has to slow down for a turn on its path or for the end of the path.
// NAME: gaia::MoverAI::GetTurnSpeedFactor
#include <math.h>
#pragma intrinsic(fabs)

float* Math_AngleDiffWrap(float* out, const float* a, const float* b);   // 0xbc22f0

inline float AngleDiff(float b, float a)
{
    float r;
    return *Math_AngleDiffWrap(&r, &a, &b);
}

struct Vec3 { float x, y, z; };
struct Polar { float yaw, pitch, dist;
    Polar() {}
    Polar(const Polar& o) : yaw(o.yaw), pitch(o.pitch), dist(o.dist) {}
    void ToYawPitch(const Vec3* d);   // 0x598270
};

struct Info {
    char pad_0[0x60];
    Polar polar;            // +0x60
    bool b6c;               // +0x6c
    bool b6d;               // +0x6d
    Polar DistanceToNext(); // 0x5f19a0
};

struct Body {
    char pad_0[0x100];
    Vec3 pos;               // +0x100
    char pad_10c[0x154 - 0x10c];
    float heading;          // +0x154
};

struct Mover {
    char pad_0[0x1d0];
    Info* info;             // +0x1d0
    char pad_1d4[4];
    Body* body;             // +0x1d8
    float ComputeAngleWeight(bool facing);
};

// FUNCTION: 005c0100
float Mover::ComputeAngleWeight(bool facing)
{

    float r = 1.0f;
    const Polar& ip = info->polar;
    Polar cur; cur.pitch = ip.pitch; cur.dist = ip.dist;
    Body* b = body;
    Polar yp;
    yp.ToYawPitch(&b->pos);
    if (yp.dist <= 0.01f)
        yp.pitch = b->heading;
    if (facing) {
        if (fabsf(AngleDiff(yp.pitch, cur.pitch)) > 2.35619455575943)
            { r = 0.0f; goto out; }
        if (fabsf(AngleDiff(yp.pitch, cur.pitch)) > 1.5707963705062866)
            { r = 0.3f; goto out; }
    }
    if (cur.dist < 2.0f) {
        Polar pt = info->DistanceToNext();
        if (pt.dist == 0.0f) {
            if (facing) {
                double w = cur.dist * 0.5;
                if (0.5 > w) w = 0.5;
                { r = (float)w; goto out; }
            } else {
                double w = cur.dist / 3.0;
                if (0.30000001192092896 > w) w = 0.30000001192092896;
                { r = (float)w; goto out; }
            }
        }
        if (info->b6d && !info->b6c)
            { r = 0.5f; goto out; }
        float d = fabsf(AngleDiff(yp.pitch, pt.pitch));
        if (d > 1.5707963705062866) {
            if (d > 2.0943952f)
                { r = 0.3f; goto out; }
            { r = 0.6f; goto out; }
        }
        { r = (float)((3.1415927410125732 - d) / 3.1415927410125732); goto out; }
    }
    if (facing) {
        if (fabsf(AngleDiff(yp.pitch, cur.pitch)) > 0.7853981852531433)
            r = 0.8f;
    }

out:
    return r;
}
