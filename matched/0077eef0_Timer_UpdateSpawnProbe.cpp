// STATUS: MATCH
// DOES: [Gameplay] Keeps a spawn spot's "clear" flag up to date: polls the running Havok ray query, sets or clears the entity's flag from the result, and every half second starts a new ray from the entity's position 2 units along its direction.
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}

    float LengthSq() const { return x * x + y * y + z * z; }
    friend Vec3 Scale(Vec3 val, float k) { val.x *= k; val.y *= k; val.z *= k; return val; }
    Vec3 operator+(const Vec3& r) const { return Vec3(x + r.x, y + r.y, z + r.z); }
    Vec3 Normalized() const { float inv = 1.0f / sqrtf(LengthSq()); return Scale(*this, inv); }
};
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void Struct_CopyWithZeroTail(Vec4* dst, const Vec3* src);  // 0x609fd0

struct Clock { char pad0[0x30]; double now; };
extern Clock* g_clock;
struct HavokManager {
    int LookupLocked(int query, int arg);  // 0x585340
    int PushMessage(short type, short sub, const Vec4& a, const Vec4& b, short extra);
};
extern HavokManager* g_havokManager;  // 0x1279c1c

struct Entry { char pad0[0x10]; short id; };
struct Handle { Entry* GetEntry(); };
struct Entity {
    int pad0;
    short id;
    char pad6[0xa0 - 6];
    Handle handle;
    char padA1[0x494 - 0xa1];
    int state;
    char pad498[0x4e0 - 0x498];
    bool clear;
    char pad4e1[0xbd0 - 0x4e1];
    Vec3 direction;
    void GetPositionWithOffset(Vec3* pos);
    Vec3 GetDirection() const { return direction; }
};
struct Timer {
    char pad0[0x2b0];
    double lastProbe;
    double start;
    char pad2c0[8];
    int query;
    bool QueryObject();
    void UpdateSpawnProbe(Entity* entity);
};

// FUNCTION: 0077eef0
void Timer::UpdateSpawnProbe(Entity* entity)
{
    if (QueryObject())
        return;
    if (start + 3.0 > g_clock->now)
        entity->clear = false;
    if (query != -1) {
        switch (g_havokManager->LookupLocked(query, 0)) {
        case 0:
            query = -1;
            entity->clear = true;
            lastProbe = g_clock->now;
            break;
        case 1:
        case 3:
            query = -1;
            entity->clear = false;
            lastProbe = g_clock->now;
            break;
        }
    }
    if (query == -1 && entity->state == 3 && g_clock->now - lastProbe > 0.5) {
        Vec3 pos;
        entity->GetPositionWithOffset(&pos);
        Vec3 direction = entity->GetDirection();
        Vec3 end = pos + Scale(direction.Normalized(), 2.0f);
        Entry* entry = entity->handle.GetEntry();
        Vec4 from, to;
        Struct_CopyWithZeroTail(&from, &pos);
        Struct_CopyWithZeroTail(&to, &end);
        short id = entity->id;
        short sub = entry->id;
        query = g_havokManager->PushMessage(1, sub, from, to, id);
        lastProbe = g_clock->now;
    }
}
