// STATUS: 45.2% vector arithmetic ordering and search argument registers differ
#include <math.h>
#pragma intrinsic(fabs)
int Rand_NextWord(); // 0x487f60
struct Angles {
    float pitch, yaw, radius;
    Angles(float p, float y, float r) : pitch(p), yaw(y), radius(r) {}
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Angles& a); // 0x5d9200
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 operator+(const Vec3& v) const { Vec3 sum; sum.x = x + v.x; sum.y = y + v.y; sum.z = z + v.z; return sum; }
};
struct Bounds {
    int group, index, data[3];
    Vec3 pos;
    Bounds() {} void Reset(); // 0x5e6e40
};
struct Yaw { float value; Yaw(float v) : value(v) {} Yaw(const Yaw& o) : value(o.value) {} };
struct Motion {
    void Search(Vec3*, int, Bounds*, int, int); // 0x594c20
    bool Check(Vec3*, Vec3*, int, int); // 0x595b40
    bool Sweep(Vec3*, int, Yaw, float); // 0x594d20
};
struct World {
    char pad[0x3c0];
    Motion** motions;
    Motion* Get() const { return *motions; }
};
extern World* g_world; // 0x1279d80

struct Body {
    char pad[0x94];
    Vec3 pos;
    char padA0[0x14c - 0xa0];
    float height;
    int pad150;
    float yaw;
    char pad158[0x178 - 0x158];
    int kind;
    Vec3 Feet() const { return Vec3(pos.x, pos.y - height, pos.z); }
    void Play(int, int, int, float, float); // 0x952c10
};
namespace sr {
struct srAI {
    char pad[0x19d];
    bool special;
    char pad19e[0x1a8 - 0x19e];
    float turn;
    char pad1ac[8];
    float radius;
    char pad1b8[0x1d8 - 0x1b8];
    Body* body;
    bool Ai_TrySpawnProbe();
};

// FUNCTION: 00774bb0
bool srAI::Ai_TrySpawnProbe()
{
    if (!(radius < 0.1f)) {
        Body* source = body;
        bool right = (Rand_NextWord() % 2 == 0);
        int i = 0;
        while (i < 2) {
            right = !right;
            float amount = turn;
            float yaw = body->yaw;
            ++static_cast<volatile int&>(i);
            Bounds hit;
            if (right) {
                Angles angle(0.0f, yaw + amount, radius);
                Vec3 direction(Angles(angle.pitch, angle.yaw, angle.radius));
                Vec3 origin = source->Feet();
                Vec3 end = direction + origin;

                hit.Reset();
                g_world->Get()->Search(&end, source->kind, &hit, 1, 0);
                if (hit.index == -1 || fabsf(hit.pos.y - origin.y) > 1.0f) continue;
                if (!(*g_world->motions)->Check(&origin, &end, source->kind, 0)) continue;
                if (!g_world->Get()->Sweep(&origin, source->kind, angle.yaw, radius)) continue;
                if (special)
                    source->Play(20, 0, 2, 1.0f, 1.0f);
                else
                    source->Play(15, 0, 2, 1.0f, 1.0f);
                return true;
            } else {
                Vec3 origin = source->Feet();
                Angles angle(0.0f, yaw - amount, radius);
                Vec3 direction(Angles(angle.pitch, angle.yaw, angle.radius));
                Vec3 end = direction + origin;

                hit.Reset();
                g_world->Get()->Search(&end, source->kind, &hit, 1, 0);
                if (hit.index == -1 || fabsf(hit.pos.y - origin.y) > 1.0f) continue;
                if (!(*g_world->motions)->Check(&origin, &end, source->kind, 0)) continue;
                if (!g_world->Get()->Sweep(&origin, source->kind, angle.yaw, radius)) continue;
                if (special)
                    source->Play(19, 0, 2, 1.0f, 1.0f);
                else
                    source->Play(14, 0, 2, 1.0f, 1.0f);
                return true;
            }
        }
    }
    return false;
}
}
