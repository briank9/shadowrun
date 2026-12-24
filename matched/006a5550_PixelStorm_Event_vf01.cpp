// STATUS: MATCH
// DOES: [Effects] Loads a running effect from saved data.
// NAME: PixelStorm::Event::Load
struct Table;
struct Stream;
struct Context;
extern Table* g_eventTable;  // 0x1941a18
struct Id {
    unsigned value;
    Id(const Id& src, Table* t); // 0x48dec0
};
struct Vec3 {
    float x,y,z;
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
};
struct Quat { float x, y, z, w; };
struct Pair { unsigned lo, hi; };
extern const float g_zero, g_one, g_two, g_negOne;
struct __declspec(align(16)) Matrix {
    Vec3 r0, r1, r2, pos;
    __forceinline void FromQuat(const Quat& q) {
        float two = g_two;
        float xy = q.x * q.y;
        float yz = q.z * q.y;
        float xz = q.z * q.x;
        float xw = q.w * q.x;
        float yw = q.w * q.y;
        float zw = q.w * q.z;
        float ww = q.w * q.w;
        float xx = q.x * q.x;
        float yy = q.y * q.y;
        float zz = q.z * q.z;
        r0.x = xx + ww - yy - zz;
        r1.x = (xy - zw) * two;
        r2.x = (yw + xz) * two;
        r0.y = (zw + xy) * two;
        r1.y = ww - xx + yy - zz;
        r2.y = (yz - xw) * two;
        r0.z = (xz - yw) * two;
        r1.z = (xw + yz) * two;
        r2.z = ww - xx - yy + zz;
    }
    __forceinline Matrix& operator=(const Matrix& src) {
        r0 = src.r0;
        r1 = src.r1;
        r2 = src.r2;
        pos = src.pos;
        return *this;
    }
};

namespace Adept {
struct Entity {
    char pad0[0x1c];
    unsigned hRef;
    char pad20[0x70];
    void Load(Stream*, const Id&, Context*);  // 0x52a710
};
}

namespace PixelStorm {
struct EventModel {
    char pad0[0x48];
    Pair key;
    char pad50[0x14];
    Vec3 position;
    Quat rotation;
    int orientation;
};
struct HandleEntry { EventModel* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline EventModel* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    EventModel* obj = q->obj;
    unsigned tag = q->tag;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = obj;
    unsigned saved = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = saved;
    if (a == b) return e.obj;
    return 0;
}

struct Event : Adept::Entity {
    Matrix transform;
    char padc0[0x28];
    float scale;
    char padec[0x1c];
    Pair key0;
    char pad110[8];
    Pair key1, key2;
    void vf01(Stream*, const Id&, Context*);
};

// FUNCTION: 006a5550
void Event::vf01(Stream* stream, const Id& id, Context* ctx)
{
    Load(stream, Id(id, g_eventTable), ctx);
    EventModel* model = Resolve(&g_HandleTable[hRef & 0xffff], hRef);
    key0 = model->key;
    key2 = model->key;
    key1 = model->key;
    Matrix local;
    float zero = g_zero;
    float one = g_one;
    float neg = g_negOne;
    switch (model->orientation) {
    case 0:
        local.r0.x = one; local.r0.y = zero; local.r0.z = zero;
        local.r1.x = zero; local.r1.y = one; local.r1.z = zero;
        local.r2.x = zero; local.r2.y = zero; local.r2.z = one;
        break;
    case 1:
        local.r0.x = one; local.r0.y = zero; local.r0.z = zero;
        local.r1.x = zero; local.r1.y = zero; local.r1.z = neg;
        local.r2.x = zero; local.r2.y = one; local.r2.z = zero;
        break;
    case 2:
        local.r0.x = one; local.r0.y = zero; local.r0.z = zero;
        local.r1.x = zero; local.r1.y = zero; local.r1.z = one;
        local.r2.x = zero; local.r2.y = neg; local.r2.z = zero;
        break;
    default:
        local.FromQuat(model->rotation);
        break;
    }
    local.pos.x = model->position.x;
    local.pos.y = model->position.y;
    local.pos.z = model->position.z;
    transform = local;
    scale = 1.0f;
}
}
