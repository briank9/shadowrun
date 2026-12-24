// STATUS: MATCH
// DOES: [AI] Tests the ground around a point with rays to four sides while the AI map is built.
// NAME: AIMapBuild_TestGroundAround
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Angles {
    float pitch, yaw, distance;
    Angles& FromVector(const Vec3&);                          // 00598270
    float Yaw() const { return yaw; }
};
#include <math.h>

extern const float g_zero, g_epsilon, g_halfPi;

inline bool Near(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_epsilon;
}

// 00598270
__declspec(noinline) Angles& Angles::FromVector(const Vec3& v)
{
    float zero = g_zero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    distance = sqrtf(v.y * v.y + horizontalSq);
    if (Near(distance, zero)) {
        yaw = zero;
        pitch = zero;
        return *this;
    }
    float horizontal = sqrtf(horizontalSq);
    if (Near(horizontal, zero)) {
        yaw = zero;
        pitch = v.y > zero ? -g_halfPi : g_halfPi;
        return *this;
    }
    yaw = zero;
    pitch = zero;
    if (!Near(v.x, zero) || !Near(v.z, zero))
        yaw = atan2f(v.x, v.z);
    if (!Near(v.y, zero) || !Near(horizontal, zero))
        pitch = -atan2f(v.y, horizontal);
    return *this;
}

struct GridDir {
    int index;
    void GetAngles(Angles&);                                  // 005efe90
};
void GetOffset(int, int*, int*);                              // 005efc30
float Math_ModFloat(float);                                   // 00bc1f70
bool Math_AnglesWithinTolerance(const float&, const float&, float); // 00bc21c0
const float kPi = 3.1415927f;
const float kThirty = 0.52359879f;
const float kFortyFive = 0.785398185f;

struct __declspec(align(16)) F4 { float a, b, c, d; };
void Struct_CopyWithZeroTail(F4* dst, const Vec3* src);        // 00609fd0
struct __declspec(align(16)) RayCaster {
    int data[0xd0 / 4];
    RayCaster(int filter, int flags, const F4& from, const F4& to); // 0060ba20
    ~RayCaster();                                             // 0060bae0
    void GetNormal(Vec3*);                                    // 0060bca0
};
struct World { bool CastRay(RayCaster* rc); };                // 0060e6d0
extern World* g_rayWorld;
extern unsigned short g_rayFilter;

// FUNCTION: 005fda70
bool Geom_ProbeSegmentFloats(const Vec3& pos, const Vec3& normal, float radius, float height, bool* clear)
{
    World* world = g_rayWorld;
    *clear = false;
    bool missed = false;
    Vec3 origin(pos);
    origin.y += height;
    for (int i = 0; i < 8; i += 2) {
        int dx, dz;
        GetOffset(i, &dx, &dz);
        Vec3 top(pos);
        top.x += dx * radius * 0.9f;
        top.z += dz * radius * 0.9f;
        Vec3 bottom(top);
        bool slope = false;
        GridDir dir = { i };
        float yaw = 0.0f, opposite = 0.0f;
        Angles grid;
        dir.GetAngles(grid);
        top.y += height;
        bottom.y -= height;
        if (normal.y > 0.4f && normal.y < 0.975f) {
            slope = true;
            Angles a;
            a.FromVector(normal);
            yaw = a.Yaw();
            opposite = Math_ModFloat(yaw + kPi);
            if (Math_AnglesWithinTolerance(yaw, grid.Yaw(), kThirty)) {
                bottom.y -= height;
            } else if (Math_AnglesWithinTolerance(opposite, grid.Yaw(), kThirty)) {
                top.y += height;
            } else {
                bottom.y -= height * 0.5f;
                top.y += height * 0.5f;
            }
        }
        {
            Vec3 high(top), low(bottom);
            high.y += height * 2.0f;
            low.y -= height * 2.0f;
            F4 from, to;
            Struct_CopyWithZeroTail(&from, &high);
            Struct_CopyWithZeroTail(&to, &low);
            RayCaster ray(g_rayFilter, 0, from, to);
            if (!world->CastRay(&ray)) {
                missed = true;
                Vec3 farPoint;
                farPoint.y = low.y - 5.0f;
                farPoint.x = low.x + dx * radius * 2.0f;
                farPoint.z = low.z + dz * radius * 2.0f;
                Struct_CopyWithZeroTail(&to, &farPoint);
                RayCaster farther(g_rayFilter, 0, from, to);
                if (!world->CastRay(&farther)) {
                    Struct_CopyWithZeroTail(&from, &origin);
                    Struct_CopyWithZeroTail(&to, &top);
                    RayCaster across(g_rayFilter, 0, from, to);
                    if (!world->CastRay(&across)) {
                        *clear = true;
                        return true;
                    }
                }
            } else {
                Vec3 n;
                ray.GetNormal(&n);
                if (n.y > 0.4f && n.y < 0.975f) {
                    Angles a;
                    a.FromVector(n);
                    if (slope) {
                        if (Math_AnglesWithinTolerance(a.Yaw(), yaw, kThirty)) {
                            if (Math_AnglesWithinTolerance(a.Yaw(), grid.Yaw(), kFortyFive)) {
                                bottom.y -= height;
                                if (n.y < 0.8f && normal.y < 0.8f) bottom.y -= height;
                            } else {
                                float back = Math_ModFloat(a.Yaw() + kPi);
                                if (Math_AnglesWithinTolerance(back, grid.Yaw(), kFortyFive)) {
                                    top.y += height;
                                    if (n.y < 0.8f && normal.y < 0.8f) top.y += height;
                                }
                            }
                        }
                    } else {
                        if (Math_AnglesWithinTolerance(a.Yaw(), grid.Yaw(), kFortyFive)) {
                            bottom.y -= height;
                        } else {
                            float back = Math_ModFloat(a.Yaw() + kPi);
                            if (Math_AnglesWithinTolerance(back, grid.Yaw(), kFortyFive)) {
                                top.y += height;
                            }
                        }
                    }
                }
            }
        }
        {
            F4 from, to;
            Struct_CopyWithZeroTail(&from, &top);
            Struct_CopyWithZeroTail(&to, &bottom);
            RayCaster ray(g_rayFilter, 0, from, to);
            if (!world->CastRay(&ray)) {
                missed = true;
                Vec3 farPoint;
                farPoint.y = bottom.y - 5.0f;
                farPoint.x = bottom.x + dx * radius * 2.0f;
                farPoint.z = bottom.z + dz * radius * 2.0f;
                Struct_CopyWithZeroTail(&to, &farPoint);
                RayCaster farther(g_rayFilter, 0, from, to);
                if (!world->CastRay(&farther)) {
                    Struct_CopyWithZeroTail(&from, &origin);
                    Struct_CopyWithZeroTail(&to, &top);
                    RayCaster across(g_rayFilter, 0, from, to);
                    if (!world->CastRay(&across)) {
                        *clear = true;
                        return true;
                    }
                }
            }
        }
    }
    return missed;
}
