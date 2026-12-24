// STATUS: MATCH
// DOES: [Lights] Places the camera that draws the shadow of a character: along the light direction, but never too flat.
// NAME: ShadowCamera_PlaceForBiped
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
    Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    void Blend(const Vec3& v, float t) {
        float s = (float)((double)g_one - t);
        x = x*s + v.x*t; y = y*s + v.y*t; z = z*s + v.z*t;
    }
    float LengthSquared() const { return x * x + y * y + z * z; }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
    __forceinline void SetScaled(const Vec3& v, float s) {
        x = v.x * s; y = v.y * s; z = v.z * s;
    }
    Vec3 Cross(const Vec3& o) const {
        return Vec3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x);
    }
    float GetX() const { return x; }
    float GetY() const { return y; }
    void Normalize() {
        double xf = GetX();
        float inv = 1.0f / (float)sqrt((double)(float)(xf*xf + GetY()*GetY() + z*z));
        x = inv*x; y = inv*y; z = inv*z;
    }
};
const Vec3& DefaultDirection(); // 0x7278e0
struct Sphere { Vec3 center; float radius; };
struct Matrix {
    Vec3 axis[3],position;
    __forceinline Matrix() {
        axis[0] = Vec3(g_one, g_zero, g_zero);
        axis[1] = Vec3(g_zero, g_one, g_zero);
        axis[2] = Vec3(g_zero, g_zero, g_one);
        position = Vec3(g_zero, g_zero, g_zero);
    }
    __declspec(noinline) void BuildOrthonormalFrame(const Vec3&, int, int, int); // 0x5294e0
};
extern const float g_negOne;        // 0xf1b1b8

inline float Abs(float f) {
    int bits = *(int*)&f & 0x7fffffff;
    return *(float*)&bits;
}

void ExtNop(); // opaque call: the real frame helper (separate function) clobbers ecx
void Matrix::BuildOrthonormalFrame(const Vec3& v, int i, int j, int k) {
    ExtNop();
    float zero = g_zero;
    float lengthSq = v.LengthSquared();
    if (Abs(lengthSq - zero) <= 1.0e-6f) return;
    Vec3 first, second = axis[j];
    Vec3 third;
    Vec3 crossA = second.Cross(v);
    float a = crossA.LengthSquared();
    if (k == -1) {
        if (Abs(a - zero) <= 1.0e-6f) return;
        k = 3 - i - j;
        float s = g_one / (float)sqrt(a);
        third.SetScaled(crossA, s);
        if ((j + 1) % 3 == i) {
            first.SetCross(third, second);
        } else {
            third.x = -third.x; third.y = -third.y; third.z = -third.z;
            first.SetCross(second, third);
        }
    } else {
        first = axis[i];
        Vec3 crossB = first.Cross(v);
        float b = crossB.LengthSquared();
        float one = g_one;
        float negOne = g_negOne;
        float inv = one / (float)sqrt(lengthSq);
        first.SetScaled(v, inv);
        if (a > b) {
            if ((j + 1) % 3 == i) {
                float s = one / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(first, third);
            } else {
                float s = negOne / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(third, first);
            }
        } else {
            if ((j + 1) % 3 == i) {
                float s = negOne / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(first, third);
            } else {
                float s = one / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(third, first);
            }
        }
    }
    axis[i] = first;
    axis[j] = second;
    axis[k] = third;
}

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
    int cm = camera->owner->config->mode;
    if (!target->Check(1, cm)) return false;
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
        float inv;
        *(volatile float*)&inv = g_one / (float)sqrt((double)(float)(dir.x*dir.x + dir.z*dir.z));
        double scale = (double)(float)sin((double)angle) * inv;
        double y = limit;
        dir.x *= scale;
        dir.y = y;
        dir.z *= scale;
        dir.Normalize();
    }
    pos -= dir * follow->distance;
    __declspec(align(16)) Matrix matrix;
    matrix.BuildOrthonormalFrame(dir, 2, 1, 0);
    Vec3 offset = dir * bounds.radius;
    Vec3 posOut;
    posOut.x = bounds.center.x + offset.x;
    posOut.y = bounds.center.y + offset.y;
    posOut.z = bounds.center.z + offset.z;
    matrix.position = posOut;
    const float& r = bounds.radius;
    Vec3 scale(r, r, 2.0f*r);
    Xform transform;
    transform.Set(matrix, scale);
    matrix.position = pos;
    camera->SetMatrix(matrix);
    camera->TryComputeArcSpan(&bounds, follow->distance, 0);
    { unsigned& q = camera->targetId; q = target->id; }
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
        Item* item = target->GetItem(11);
        Attachment* a = item->attachment.Get();
        if (a) camera->AddObject(a->model.Get());
    }
    camera->mode = mode;
    return true;
}
