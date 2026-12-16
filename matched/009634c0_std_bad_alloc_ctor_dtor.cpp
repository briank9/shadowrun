// STATUS: 19.0% - frame register, transform spills and placement of the weight loop differ | improved from 18.9% by Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// Real size 2922 bytes including the bad_alloc throw, TSV 2908.
#include <math.h>
#pragma intrinsic(sqrt)

namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

extern const float g_epsilon;                       // 0xf1b174
extern const float g_zero;                          // 0xf1b18c
static __forceinline float AbsDiff(float a, float b)
{
    union { float f; unsigned bits; } v, r;
    v.f = a - b;
    r.bits = v.bits & 0x7fffffff;
    return r.f;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    __forceinline Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    __forceinline Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z; return *this;
    }
    static __forceinline const Vec3& Zero() {
        static Vec3 value(g_zero, g_zero, g_zero);
        return value;
    }
};

extern const volatile float g_one;
extern const float g_two;
struct Vec4 { float x, y, z, w; };
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat(const Quat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    __forceinline void Normalize() {
        float one = g_one;
        float len = sqrtf(y*y + x*x + z*z + w*w);
        if (AbsDiff(len, g_zero) <= g_epsilon) {
            x = y = z = g_zero;
            w = one;
        } else {
            float inv = one / len;
            x *= inv;
            y *= inv;
            z *= inv;
            w *= inv;
        }
    }
};

struct __declspec(align(16)) Transform {
    Vec3 x, y, z, position;
    Transform() {}
    __forceinline Transform(const Transform& t) { *this = t; }
    __forceinline Transform& operator=(const Transform& t) {
        x = t.x; y = t.y;
        z = t.z; position = t.position;
        return *this;
    }
    void SetFromEulerAngles(const Vec3&);  // 0x4f11a0
    __forceinline Transform(const Quat& q, const Vec3& pos) {
        float two = g_two;
        float xy = q.x * q.y;
        float zy = q.z * q.y;
        float zx = q.z * q.x;
        float wx = q.w * q.x;
        float wy = q.w * q.y;
        float wz = q.w * q.z;
        float ww = q.w * q.w;
        float xx = q.x * q.x;
        float yy = q.y * q.y;
        float zz = q.z * q.z;
        x.x = xx + ww - yy - zz;
        y.x = (xy - wz) * two;
        z.x = (zx + wy) * two;
        x.y = (wz + xy) * two;
        y.y = ww - xx + yy - zz;
        z.y = (zy - wx) * two;
        x.z = (zx - wy) * two;
        y.z = (wx + zy) * two;
        z.z = ww - xx - yy + zz;
        position.x = pos.x;
        position.y = pos.y;
        position.z = pos.z;
    }
};
struct Pose {
    char pad0[0x260];
    Transform* records;
};
struct Attachment {
    char pad0[0x10];
    Transform transform;
    char pad40[0x10];
    float weight;
};
struct Anchor {
    const Transform& Current();             // 0x518270
    void SetTransform(const Transform&);    // 0x518d00
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_handles[];
template<class T>
__forceinline T* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    void* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned key = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = key;
    if (a == b) return static_cast<T*>(((HandleEntry&)e).obj);
    return 0;
}

struct Settings {
    char pad0[0xb4];
    int start;
    char padB8[0x5ac - 0xb8];
    int* indices;
    int count;
    int* channels;
};
struct SampleEvent { char data[0x40]; };
struct Frame {
    char pad0[0x20];
    int count;
    char* data;
    int pad28, rotOffset, posOffset, pad34, weightOffset, eventOffset;
};
struct SettingsRef { unsigned id; Settings* Get(); };
struct Biped;
struct BipedRef { unsigned id; Biped* Get(); };
struct Model {
    char pad0[0x1c];
    SettingsRef settings;
    char pad20[0x15c - 0x20];
    int base;
    char pad160[0x3cc - 0x160];
    Pose** poses;
    int boneCount;
    Attachment** attachments;
    int attachmentCount;
    char pad3dc[0x44c - 0x3dc];
    BipedRef owner;
    char pad450[0x550 - 0x450];
    float angle;
    int pad554[2];
    unsigned anchor;
    void ProcessEvent(const SampleEvent*);  // 0x88e610
};
struct ModelRef { Model* Get(); };
struct Biped {
    char pad0[0x618];
    int source;
    ModelRef* CurrentSlot();                // 0x93f060
    void ApplyAttachmentFrame(const Frame* frame);
};
struct MeleeEvent {
    virtual void vf0();
    virtual void vf1();
    virtual void Post();
    int fields[11];
    MeleeEvent(Model*, Attachment*, int, int, Biped*); // 0x7b0b40
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

// FUNCTION: 009634c0 ?ApplyAttachmentFrame@Biped@@QAEXPBUFrame@@@Z
void Biped::ApplyAttachmentFrame(const Frame* frame) {
    ModelRef* slot = CurrentSlot();
    if (!slot) return;
    Model* model = slot->Get();
    if (!model || model->owner.Get() != this) return;

    Settings* settings = model->settings.Get();
    const Vec4* positions = (const Vec4*)(frame->data + frame->posOffset);
    const Quat* rotations = (const Quat*)(frame->data + frame->rotOffset);
    const float* weights = (const float*)(frame->data + frame->weightOffset);
    Pose* pose = model->poses[0];
    for (int i = settings->start; i < model->boneCount; ++i) {
        Vec3 p(positions[i].x, positions[i].y, positions[i].z);
        Quat q = rotations[i];
        q.Normalize();
        Transform t(q, p);
        pose->records[i] = t;
    }

    Anchor* anchor = Resolve<Anchor>(&g_handles[model->anchor & 0xffff], model->anchor);
    if (anchor) {
        Transform t = anchor->Current();
        Vec3 angles = Vec3::Zero();
        angles.z = model->angle;
        t.SetFromEulerAngles(angles);
        anchor->SetTransform(t);
    }

    for (int i = 0; i < model->attachmentCount; ++i) {
        Attachment* a = model->attachments[i];
        if (a) {
            int j = model->boneCount + i;
            Vec3 p(positions[j].x, positions[j].y, positions[j].z);
            Quat q = rotations[j];
            q.Normalize();
            Transform t(q, p);
            a->transform = t;
        }
    }
    for (int i = 0; i < settings->count; ++i) {
        Attachment* a = model->attachments[settings->indices[i] - model->base];
        int index = settings->channels[i];
        if (weights[index] == 1.0f) {
            MeleeEvent* event = new MeleeEvent(model, a, 1, source, this);
            event->Post();
        }
        a->weight = weights[index];
    }
    const SampleEvent* event = (const SampleEvent*)(frame->data + frame->eventOffset);
    for (int i = 0; i < frame->count; ++i)
        model->ProcessEvent(event++);
}
