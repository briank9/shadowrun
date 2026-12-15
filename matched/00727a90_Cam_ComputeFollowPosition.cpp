// STATUS: 49.5% stack slots, SSE2 conversion order and registers differ (+29 bytes)
#include <math.h>
extern const float g_zero, g_one, g_pi, g_piOver6;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator*(float k) const {
        Vec3 v(*this);
        v.x *= k; v.y *= k; v.z *= k;
        return v;
    }
    Vec3 operator+(const Vec3& v) const { return Vec3(x+v.x, y+v.y, z+v.z); }
    Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    void Blend(const Vec3& v, float t) {
        float s = (float)((double)g_one - t);
        *this = Vec3(x*s + v.x*t, y*s + v.y*t, z*s + v.z*t);
    }
    void Normalize() {
        float inv = 1.0f / (float)sqrt((double)(float)(x*x + y*y + z*z));
        x = inv*x; y = inv*y; z = inv*z;
    }
};
const Vec3& DefaultDirection(); // 0x7278e0
struct Sphere { Vec3 center; float radius; };
struct Matrix {
    Vec3 u,v,w,position;
    __forceinline Matrix() : u(g_one, g_zero, g_zero), v(g_zero, g_one, g_zero),
               w(g_zero, g_zero, g_one), position(g_zero, g_zero, g_zero) {}
    __declspec(noalias) void BuildOrthonormalFrame(const Vec3&, int, int, int); // 0x5294e0
};
struct __declspec(align(16)) Xform {
    Vec3 pos;
    float length;
    float quat[4];
    Vec3 scale;
    Xform* Set(const Matrix&, const Vec3&); // 0x548950
};
struct Object;
struct Entry { Object* object; unsigned tag; };
extern Entry g_HandleTable[];
struct Class { bool IsA(Class*); };
extern Class* g_targetClass;
struct Attachment { char pad[0x60]; struct Handle { unsigned h; Object* Get(); } model; };
struct Slot { unsigned h; Attachment* Get(); };
struct Item { char pad[0x50]; struct ItemSlot { unsigned h; Attachment* Get(); } attachment; };
struct Settings { unsigned h; void* Get(); };
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
struct Target {
    V16(v0) V4(v1) virtual void v20(); virtual void v21(); virtual void v22();
    virtual bool Check(int, int); // +0x5c
    unsigned id;
    Class* type;
    char padC[0x1c - 0xc];
    Settings settings;
    char pad20[0x838 - 0x20];
    Slot slots[4];
    char pad848[0x984 - 0x848];
    float ratio;
    bool CheckThreshold(void*);
    bool HasItem(int);
    Item* GetItem(int);
};
struct Object { char pad[0xc]; Target* target; };
struct Config { char pad[0x21c]; int mode; };
struct Owner { char pad[0x18]; Config* config; };
struct Camera {
    V16(v0) V4(v1) virtual void v20(); virtual void v21();
    virtual void SetMatrix(const Matrix&); // +0x58
    virtual void v23(); virtual void v24(); virtual void v25();
    virtual void SetTransform(const Xform&); // +0x68
    V4(v2) V4(v3)
    virtual void AddObject(Object*); // +0x8c
    virtual void ResetObjects(); // +0x90
    char pad4[0x160 - 4];
    Owner* owner;
    char pad164[0x448 - 0x164];
    int mode;
    int pad44c;
    unsigned targetId;
    bool TryComputeArcSpan(Sphere*, float, int); // 0x53f2a0
};
#undef V16
#undef V4
struct Follow {
    int pad;
    unsigned handle;
    char pad8[0x30 - 8];
    Vec3 direction;
    char pad3C[0x50 - 0x3c];
    Sphere bounds;
    char pad60[0xc];
    float distance, factor;
};

// FUNCTION: 00727a90
bool Cam_ComputeFollowPosition(Camera* camera, Follow* follow, int mode)
{
    const volatile Entry& slot = g_HandleTable[follow->handle & 0xffff];
    volatile Entry e;
    Object* ptr = slot.object;
    unsigned tag = slot.tag;
    e.object = ptr;
    unsigned handle = follow->handle;
    e.tag = tag;
    unsigned __int64 actual = e.tag, expected = handle;
    if (actual != expected) return false;
    Object* obj = e.object;
    if (!obj) return false;
    Target* target = obj->target;
    if (!target || !target->type->IsA(g_targetClass)) return false;
    if (!target->Check(1, camera->owner->config->mode)) return false;
    follow->factor = 1.0f - target->ratio * 0.75f;

    Sphere& bounds = follow->bounds;
    Vec3 pos = bounds.center;
    Vec3 dir = follow->direction;
    dir.x = -dir.x;
    dir.y = -dir.y;
    dir.z = -dir.z;
    dir.Blend(DefaultDirection(), 0.5f);
    dir.Normalize();
    float angle = g_pi - g_piOver6;
    float limit = (float)cos((double)angle);
    if (dir.y > limit) {
        volatile float inv = g_one / (float)sqrt((double)(float)(dir.x*dir.x + dir.z*dir.z));
        double scale = (double)(float)sin(angle) * inv;
        dir.x *= scale;
        dir.z *= scale;
        dir.y = limit;
        dir.Normalize();
    }
    pos -= dir * follow->distance;
    __declspec(align(16)) Matrix matrix;
    matrix.BuildOrthonormalFrame(dir, 2, 1, 0);
    matrix.position = bounds.center + dir * bounds.radius;
    float r = bounds.radius;
    Vec3 scale(r, r, 2.0f*r);
    Xform transform;
    transform.Set(matrix, scale);
    matrix.position = pos;
    camera->SetMatrix(matrix);
    camera->TryComputeArcSpan(&bounds, follow->distance, 0);
    camera->targetId = target->id;
    camera->ResetObjects();
    camera->AddObject(e.object);
    camera->SetTransform(transform);
    if (target->CheckThreshold(target->settings.Get())) {
        for (int i = 0; i < 4; ++i) {
            Attachment* a = target->slots[i].Get();
            if (a) {
                Object* model = a->model.Get();
                if (model) camera->AddObject(model);
            }
        }
    }
    if (target->HasItem(11)) {
        Attachment* a = target->GetItem(11)->attachment.Get();
        if (a) camera->AddObject(a->model.Get());
    }
    camera->mode = mode;
    return true;
}
