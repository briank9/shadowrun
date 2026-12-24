// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Puts the present pose onto the first-person arms.
// NAME: sr::Biped::ApplyPoseToFirstPersonArms
#include <new>

struct HeapVal { void* h; };
extern HeapVal g_heapVal;                             // 0x011e86e0 (by value)
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, HeapVal heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void* operator new[](unsigned int bytes, HeapVal h) {
  void* p = Mem_AllocWithTlsHeap(bytes, h);
  if (!p) throw std::bad_alloc();
  return p;
}

#include <math.h>
template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline int Count() const { return capacity; }
  __forceinline T Get(int i) const { return data[i]; }
  __forceinline T& operator[](int i) { return data[i]; }
  __forceinline void Resize(int n) { ResizeKeep(n, n); }
  __forceinline void ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_heapVal) T[n];
      if (data) {
        int c = keep < capacity ? keep : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};
extern const float g_epsilon;                       // 0xf1b174
extern const float g_zero;                          // 0xf1b18c
static __forceinline float AbsDiff(float a, float b)
{
    union { float f; unsigned bits; } v, r;
    v.f = a - b;
    r.bits = v.bits & 0x7fffffff;
    return r.f;
}

struct Vec4;
struct Vec3 {
    explicit __forceinline Vec3(const Vec4& v);
    float x, y, z;
    Vec3() {}
    __forceinline Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    __forceinline Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z; return *this;
    }
};

extern const float g_one, g_two;
struct Vec4 { float x, y, z, w; };
__forceinline Vec3::Vec3(const Vec4& v) : x(v.x), y(v.y), z(v.z) {}
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    static __forceinline Quat Normalized(const Quat& in) {
        Quat a = in;
        float len = sqrtf(a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w);
        float zero = g_zero, one = g_one;
        if (AbsDiff(len, zero) <= g_epsilon) {
            a.w = one;
            a.x = zero;
            a.z = zero;
            a.y = zero;
            return a;
    }
        float inv = one / len;
        a.x = a.x * inv;
        a.y = a.y * inv;
        a.z = a.z * inv;
        a.w = a.w * inv;
        return a;
    }
};
struct __declspec(align(16)) AlignedVec3 : Vec3 {
    __forceinline AlignedVec3() {}
    __forceinline AlignedVec3(const Vec3& v) : Vec3(v) {}
    __forceinline AlignedVec3(const Vec4& v) : Vec3(v) {}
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
    __forceinline Transform(const Quat& q, const Vec3& pos) : position(pos) {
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
    }
};
struct Pose {
    char pad0[0x200];
    Array<float> samples;
    char pad208[0x260 - 0x208];
    Transform* records;
};
struct Attachment {
    char pad0[0x10];
    Transform transform;
    char pad40[0x10];
    float weight;
};
struct HandleEntry { union { struct { void* obj; unsigned tag; }; unsigned __int64 bits; }; };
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
    char pad0[0x8b0];
    Array<int> indices;
    Array<int> channels;
    Array<int> sampleIndices;
    char pad8c8[0x8f8 - 0x8c8];
    int start;
};
struct SampleEvent { char data[0x40]; };
struct Frame {
    char pad0[0x20];
    int count;
    char* data;
    int pad28, rotOffset, posOffset, pad34, weightOffset, eventOffset;
    __forceinline int Count() const { return count; }
};
struct Model;
struct ModelRef { unsigned handle; __forceinline Model* Get() const { return Resolve<Model>(&g_handles[handle & 0xffff], handle); } };
struct Biped {
    char pad0[0x1c];
    unsigned settings;
    char pad20[0x618 - 0x20];
    int source;
    char pad61c[0x79c - 0x61c];
    Array<Pose*> poses;
    Array<Attachment*> attachments;
    ModelRef* CurrentSlot();                 // 0x93f060
    void ProcessEvent(const SampleEvent*);   // 0x9617a0
    void ApplyFrame(const Frame*);
    __forceinline Settings* GetSettings() const { return Resolve<Settings>(&g_handles[settings & 0xffff], settings); }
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

// FUNCTION: 00961cc0
void Biped::ApplyFrame(const Frame* frame)
{
    Settings* config = GetSettings();
    const Vec4* positions = (const Vec4*)(frame->data + frame->posOffset);
    const Quat* rotations = (const Quat*)(frame->data + frame->rotOffset);
    const float* weights = (const float*)(frame->data + frame->weightOffset);
    Pose* pose = poses[0];
    for (int i = config->start; i < poses.Count(); ++i) {
        AlignedVec3 p(positions[i]);
        Quat q = Quat::Normalized(rotations[i]);
        Transform t(q, p);
        pose->records[i] = t;
    }

    for (int i = 0; i < attachments.Count(); ++i) {
        Attachment* a = attachments[i];
        if (a) {
            AlignedVec3 p(positions[poses.Count() + i]);
            Quat q = Quat::Normalized(rotations[poses.capacity + i]);
            Transform t(q, p);
            a->transform = t;
        }
    }
    if (config->sampleIndices.capacity > 0) {
        int n = config->sampleIndices.Count();
        pose->samples.Resize(n);
        for (int i = 0; i < n; ++i)
            pose->samples.data[i] = weights[config->sampleIndices[i]];
    }
    const SampleEvent* event = (const SampleEvent*)(frame->data + frame->eventOffset);
    for (int i = 0; i < frame->Count(); ++i)
        ProcessEvent(&event[i]);

    ModelRef* slot = CurrentSlot();
    if (!slot) return;
    Model* model = slot->Get();
    if (!model) return;
    for (int i = 0; i < config->indices.capacity; ++i) {
        int node = config->indices.Get(i);
        int index = config->channels.Get(i);
        Attachment* a = attachments[node - poses.Count()];
        if (weights[index] == 1.0f) {
            MeleeEvent* message = new MeleeEvent(model, a, 1, source, this);
            message->Post();
        }
        a->weight = weights[index];
    }
}
