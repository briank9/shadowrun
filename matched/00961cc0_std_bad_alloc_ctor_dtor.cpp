// STATUS: 72.4% 3208 bytes including trailing bad_alloc path (3183 listed). Register and stack allocations differ across transform loops.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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

extern const float g_one, g_two;
struct Vec4 { float x, y, z, w; };
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    __forceinline void Normalize() {
        float len = sqrtf(x * x + y * y + z * z + w * w);
        float zero = g_zero, one = g_one;
        if (AbsDiff(len, zero) <= g_epsilon) {
            w = one;
            x = zero;
            z = zero;
            y = zero;
            return;
        }
        float inv = one / len;
        x = x * inv;
        y = y * inv;
        z = z * inv;
        w = w * inv;
        return;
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
    if (a == b) return static_cast<T*>(e.obj);
    return 0;
}


struct Settings {
    char pad0[0x8b0];
    int* indices;
    int count;
    int* channels;
    int channelCount;
    int* sampleIndices;
    int sampleCount;
    char pad8c8[0x8f8 - 0x8c8];
    int start;
};
struct SampleEvent { char data[0x40]; };
struct Frame {
    char pad0[0x20];
    int count;
    char* data;
    int pad28, rotOffset, posOffset, pad34, weightOffset, eventOffset;
};
struct Model;
struct ModelRef { unsigned handle; };
struct Biped {
    char pad0[0x1c];
    unsigned settings;
    char pad20[0x618 - 0x20];
    int source;
    char pad61c[0x79c - 0x61c];
    Pose** poses;
    int boneCount;
    Attachment** attachments;
    int attachmentCount;
    ModelRef* CurrentSlot();                 // 0x93f060
    void ProcessEvent(const SampleEvent*);   // 0x9617a0
    void ApplyFrame(const Frame*);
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
    Settings* config = Resolve<Settings>(&g_handles[settings & 0xffff], settings);
    const Vec4* positions = (const Vec4*)(frame->data + frame->posOffset);
    const Quat* rotations = (const Quat*)(frame->data + frame->rotOffset);
    const float* weights = (const float*)(frame->data + frame->weightOffset);
    Pose* pose = poses[0];
    for (int i = config->start; i < boneCount; ++i) {
        Vec3 p(positions[i].x, positions[i].y, positions[i].z);
        Quat q = rotations[i];
        q.Normalize();
        Transform t(q, p);
        pose->records[i] = t;
    }

    for (int i = 0; i < attachmentCount; ++i) {
        Attachment* a = attachments[i];
        if (a) {
            int j = boneCount + i;
            Vec3 p(positions[j].x, positions[j].y, positions[j].z);
            Quat q = rotations[j];
            q.Normalize();
            Transform t(q, p);
            a->transform = t;
        }
    }
    int n = config->sampleCount;
    if (n > 0) {
        pose->samples.Resize(n);
        for (int i = 0; i < n; ++i)
            pose->samples.data[i] = weights[config->sampleIndices[i]];
    }
    const SampleEvent* event = (const SampleEvent*)(frame->data + frame->eventOffset);
    for (int i = 0; i < frame->count; ++i)
        ProcessEvent(&event[i]);

    ModelRef* slot = CurrentSlot();
    if (!slot) return;
    Model* model = Resolve<Model>(&g_handles[slot->handle & 0xffff], slot->handle);
    if (!model) return;
    for (int i = 0; i < config->count; ++i) {
        int index = config->channels[i];
        Attachment* a = attachments[config->indices[i] - boneCount];
        if (weights[index] == 1.0f) {
            MeleeEvent* message = new MeleeEvent(model, a, 1, source, this);
            message->Post();
        }
        a->weight = weights[index];
    }
}
