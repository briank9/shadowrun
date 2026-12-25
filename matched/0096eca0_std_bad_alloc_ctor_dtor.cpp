// STATUS: MATCH
// DOES: [Animation] Applies one evaluated animation frame to an actor: bone positions and rotations go to the output pose, attached nodes get their matrices and weights, root motion sets the actor's movement or its position and angles, and the frame's events and weight channels are passed on.
// NAME: AnimatedActor::ApplyPose (own name)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FILLER: volatile on the table entry and on its copy in the two handle lookups (Resolve, ResolveV). It keeps the 8 byte aligned
// copy on the stack and the order of the two loads, as in the original; that the original had it is a guess.
// Notes: move.x and move.y are written by small inline setters in two places. That sets the numbers by which cl orders the products.
#include <new>
#include <math.h>

extern void* g_heap;
struct ArrayHeap { void* value; };
extern ArrayHeap g_arrayHeap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned n, void* heap);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

__forceinline void* operator new[](size_t n, ArrayHeap& heap) {
    void* p = Mem_AllocWithTlsHeap(n, heap.value);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WeightChannels {
    char pad[0x200];
    float* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n != capacity) {
            float* p = new (g_arrayHeap) float[n];
            if (data) {
                int count = n < capacity ? n : capacity;
                while (count) {
                    --count;
                    p[count] = data[count];
                }
                delete[] data;
            }
            data = p;
            capacity = n;
        }
    }
};

struct PoseHandleEntry { void* obj; unsigned tag; };
// The slot of this copy is 8 byte aligned in the original; that it is a union with a 64 bit value is a guess.
union PoseHandleCopy { struct { void* obj; unsigned tag; }; unsigned __int64 both; };
extern PoseHandleEntry g_HandleTable[];
template<class T> struct Handle {
    unsigned value;
    T* Get();
    // same lookup, but the object is read again from its slot by the caller
    __forceinline T* ResolveV() const {
        volatile PoseHandleEntry* p = &g_HandleTable[value & 0xffff];
        void* obj = p->obj;
        unsigned t = p->tag;
        volatile PoseHandleCopy e;
        e.obj = obj;
        unsigned id = value;
        e.tag = t;
        unsigned __int64 a = e.tag, b = id;
        if (a == b) return (T*)const_cast<PoseHandleCopy&>(e).obj;
        return 0;
    }
    __forceinline T* Resolve() const {
        volatile PoseHandleEntry* p = &g_HandleTable[value & 0xffff];
        void* obj = p->obj;
        unsigned t = p->tag;
        volatile PoseHandleCopy e;
        e.obj = obj;
        unsigned id = value;
        e.tag = t;
        unsigned __int64 a = e.tag, b = id;
        if (a == b) return (T*)e.obj;
        return 0;
    }
};

struct Quat;
inline float Dot3(float x,float y,float z,float a,float b,float c) { return x * a + y * b + z * c; }
extern const float g_tolerance;
extern const float g_zero, g_one, g_two;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
    static const Vec3& Zero() {
        static Vec3 zero(g_zero, g_zero, g_zero);
        return zero;
    }
    __forceinline void SetX(float f) { x = f; }
    __forceinline void SetY(float f) { y = f; }
    Vec3& Euler(const Quat&);
    float Dot(float a, float b, float c) const { return x * a + y * b + z * c; }
};
struct __declspec(align(16)) BonePosition {
    Vec3 xyz;
    BonePosition() {}
    BonePosition(const BonePosition& v) : xyz(v.xyz) {}
};
inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat(const Quat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    Quat& operator=(const Quat& q) {
        x = q.x; y = q.y; z = q.z; w = q.w;
        return *this;
    }
    static const Quat& Identity() {
        static Quat q(g_zero, g_zero, g_zero, g_one);
        return q;
    }
    static const Quat& Unit() {
        static Quat q(0.f, 0.f, 0.f, 1.f);
        return q;
    }
    Quat& Normalize(float);
    Vec3 ToEuler() const { Vec3 e; e.Euler(*this); return e; }
    __forceinline Quat& NormalizeInline(float tol);
};
Quat& Quat::NormalizeInline(float tol)
{
    float len = sqrtf(x * x + y * y + z * z + w * w);
    float zero = g_zero, one = g_one;
    if (AbsF(len - zero) <= tol) {
        w = one;
        x = zero;
        z = zero;
        y = zero;
        return *this;
    }
    float inv = one / len;
    { const double s = inv, first = x; x = first * s; y = y * inv; z = z * inv; w = w * inv; }
    return *this;
}
struct __declspec(align(16)) Matrix {
    float m[9];
    Vec3 position;
    __forceinline Matrix(const Quat& q, const Vec3& center) : position(center) {
        float two = g_two;
        const float xy = q.x * q.y;
        const float yz = q.z * q.y;
        const float zx = q.z * q.x;
        const float wx = q.w * q.x;
        const float wy = q.w * q.y;
        const float wz = q.w * q.z;
        const float ww = q.w * q.w;
        const float xx = q.x * q.x;
        const float yy = q.y * q.y;
        const float zz = q.z * q.z;
        m[0] = xx + ww - yy - zz;
        m[3] = (xy - wz) * two;
        m[6] = (wy + zx) * two;
        m[1] = (wz + xy) * two;
        m[4] = ww - xx + yy - zz;
        m[7] = (yz - wx) * two;
        m[2] = (zx - wy) * two;
        m[5] = (wx + yz) * two;
        m[8] = ww - xx - yy + zz;
    }
    Matrix() {}
    Matrix(const Matrix&);
    void SetRotation(const Quat&);
    __forceinline Matrix& operator=(const Matrix& src) {
        *(Vec3*)&m[0] = *(Vec3*)&src.m[0];
        *(Vec3*)&m[3] = *(Vec3*)&src.m[3];
        *(Vec3*)&m[6] = *(Vec3*)&src.m[6];
        position = src.position;
        return *this;
    }
};

extern const float g_negOne;   // 0xf1b1b8
extern const float g_eps;      // 0xf1b174
extern const float g_halfPi;   // 0xf1b158
// 008da960; the original compiler could see this body: it decides registers after the calls
__declspec(noinline) Vec3& Vec3::Euler(const Quat& q) {
    const float two = g_two; const float eps = g_eps;
    float xz = q.x * q.z; float yw = q.y * q.w; float ww = q.w * q.w; float xx = q.x * q.x; float yy = q.y * q.y; float zz = q.z * q.z;
    float s = (q.w * q.x - q.y * q.z) * two;
    if (AbsF(s - g_one) <= eps) { y = atan2f((yw - xz) * two, xx + ww - yy - zz); x = g_halfPi; z = g_zero; }
    else if (AbsF(s - g_negOne) <= eps) { y = atan2f((yw - xz) * two, xx + ww - yy - zz); x = -g_halfPi; z = g_zero; }
    else { x = asinf(s); y = atan2f((yw + xz) * two, ww - xx - yy + zz); z = atan2f((q.x * q.y + q.z * q.w) * two, ww - xx + yy - zz); }
    return *this;
}
struct OutputPose {
    char pad0[0x258];
    Matrix* entries;
    void Set(int, const Matrix&);
};
struct DriverParameters {
    float values[8];
    Vec3 angles, position;
};
struct RigDriver { char pad0[0x10]; DriverParameters** target; };
struct BipedRig {
    char pad0[0xb4];
    int first, turn, move, vertical, root, extra;
    char padcc[0x128-0xcc];
    int* channels;
    int count;
    char pad130[0x6e0-0x130];
    float scale;
    int EventCount() const { return eventCount; }
    float Scale() const { return scale; }
    char pad6e4[0x768-0x6e4];
    Handle<RigDriver> driver;
    char pad76c[0x8a0-0x76c];
    int* indices;
    int eventCount;
    int* triggers;
    char pad8ac[0x8d8-0x8ac];
    int left, right, left2, right2;
    char pad8e8[0x914-0x8e8];
    int skip1, skip2, unused, skip3, skip4;
    char pad928[0x964-0x928];
    int skip5, skip6, skip7, skip8;
};
#define V4(t) virtual void t##0(); virtual void t##1(); virtual void t##2(); virtual void t##3();
#define V16(t) V4(t##a) V4(t##b) V4(t##c) V4(t##d)
struct AttachedNodeBase {
    V4(a) V4(b) V4(c)
    virtual void f12(); virtual void f13();
    virtual void SetWeight(float);
};
struct AttachedNode : AttachedNodeBase {
    char pad4[0xc];
    Matrix transform;
    char pad40[0x10];
    float weight;
    char pad54[0xc];
    int state;
};
struct AnimTrackObj {
    char pad[0x68];
    bool rotate, unused, translate;
    bool Active();
    int Index();
    int ActiveIndex();
};
struct ContextState { bool Enabled(); };
struct AnimContext { char pad[0x8c]; ContextState* state; };
struct AnimEventRecord { char data[0x40]; };
struct AnimFrameData {
    char pad0[0x20];
    int count;
    char* data;
    int unused, rotation, translation, delta, weights, records;
};
struct AnimatedActor;
struct NodeChangedEvent {
    virtual void f0(); virtual void f1(); virtual void Post();
    char pad[0x2c];
    NodeChangedEvent(void*, AttachedNode*, int, int, AnimatedActor*);
    __forceinline static void* operator new(size_t n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct AnimatedActorBase {
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V4(g) V4(h) V4(i)
    virtual void j();
    virtual void Process(AnimEventRecord*);
};
struct AnimatedActor : AnimatedActorBase {
    char pad4[0x1c-4];
    Handle<BipedRig> rig;
    char pad20[0x78-0x20];
    int mode;
    char pad7c[0xa0-0x7c];
    Handle<AnimContext> context;
    char pada4[0x158-0xa4];
    WeightChannels** channels;
    int boneCount;
    AttachedNode** nodes;
    int nodeCount;
    char pad168[8];
    int pivot;
    Vec3 angles, position;
    char pad18c[0x334-0x18c];
    bool dirty;
    char pad335[0x354-0x335];
    Handle<AnimTrackObj>* tracks;
    int capacity;
    Handle<AnimTrackObj>* other;
    int capacity2, current;
    bool disabled;
    char pad369[0x3a4-0x369];
    Handle<OutputPose> pose;
    char pad3a8[0x41c-0x3a8];
    float speed;
    char pad420[0x454-0x420];
    bool moving;
    char pad455[3];
    Vec3 delta, turn;
    char pad470[0x10];
    float rate, verticalRate;
    char pad488[0x4dc-0x488];
    int special;
    char pad4e0[0x4fc-0x4e0];
    Handle<AttachedNode> left, right;
    char pad504[0x61c-0x504];
    int orderId;
    Handle<AttachedNode> right2, left2;
    char pad628[0x670-0x628];
    Quat rotations[2];
    char pad690[0x6f0-0x690];
    float u[2], v[2], w[2];
    char pad708[0xc5c-0x708];
    float length;
    char padc60[0xc];
    Vec3 displacement;
    Handle<void>* CurrentSlot();
    int BoneCount() const { return boneCount; }
    int NodeCount() const { return nodeCount; }
    int Mode() const { return mode; }
    void PostEvent(AttachedNode*);
    void OnRight();
    void OnLeft();
    void ApplyPose(AnimFrameData*);
};

// FUNCTION: 0096eca0
void AnimatedActor::ApplyPose(AnimFrameData* frame) {
    BipedRig* r = rig.Resolve();
    BonePosition* positions = (BonePosition*)(frame->data + frame->translation);
    Quat* rotationsIn = (Quat*)(frame->data + frame->rotation);
    BonePosition* offsets = (BonePosition*)(frame->data + frame->delta);
    float* weights = (float*)(frame->data + frame->weights);
    OutputPose* output = pose.Resolve();
    for (int i = r->first; i < BoneCount(); ++i) {
        if (i == r->skip1 || i == r->skip2 || i == r->skip3 || i == r->skip4 ||
            i == r->skip5 || i == r->skip6 || i == r->skip7 || i == r->skip8) continue;
        __declspec(align(16)) Vec3 pos(positions[i].xyz);
        if (i == r->first) {
            pos.x = r->Scale() * pos.x;
            pos.y = r->Scale() * pos.y;
            pos.z = r->Scale() * pos.z;
        }
        __declspec(align(16)) Quat q(rotationsIn[i]);
        q.Normalize(g_tolerance);
        RigDriver* d = r->driver.Get();
        if (d && i == special) {
            DriverParameters* p = *d->target;
            p->position = pos;
            p->angles = q.ToEuler();
        } else {
            Matrix m;
            m.position = pos;
            m.SetRotation(q);
            output->Set(i, m);
        }
    }
    AttachedNode* a = right.Resolve();
    AttachedNode* b = left.Resolve();
    a->SetWeight(weights[r->right]);
    b->SetWeight(weights[r->left]);
    for (int i = 0; i < NodeCount(); ++i) {
        AttachedNode* n = nodes[i];
        if (n == a && (a->weight < 1.f || disabled)) continue;
        if (n == b && (b->weight < 1.f || disabled)) continue;
        if (n) {
            BonePosition pos(positions[BoneCount()+i]);
            Quat q(rotationsIn[BoneCount()+i]);
            q.NormalizeInline(g_tolerance);
            __declspec(align(16)) Matrix m(q, pos.xyz);
            n->transform = m;
        }
    }
    AnimTrackObj* track = tracks[current].Resolve();
    bool rotate = track->rotate, translate = track->translate;
    AnimContext* ctx = context.Resolve();
    bool blocked = ctx && ctx->state && ctx->state->Enabled();
    if (Mode() == 4) {
        if (r->root != -1) {
            BonePosition pos(positions[r->root]);
            Quat q(rotationsIn[r->root]);
            position = pos.xyz;
            angles = q.ToEuler();
            dirty = true;
            if (r->extra != -1) {
                BonePosition add(positions[r->extra]);
                Quat extra(rotationsIn[r->extra]);
                position.y += add.xyz.y;
                angles = extra.ToEuler();
            }
        }
    } else {
        __declspec(align(16)) Vec3 move(Vec3::Zero());
        moving = false;
        if (translate && !blocked && r->move != -1 && r->root != -1) {
            moving = true;
            BonePosition offset(offsets[r->move]);
            BonePosition height(positions[r->root]);
            move = offset.xyz;
            if (r->vertical != -1 && r->extra != -1) {
                move.SetY(Vec3(offsets[r->vertical].xyz).y);
                Matrix m(output->entries[pivot]);
                m.position = Vec3(0.f, height.xyz.y, 0.f);
                output->Set(pivot, m);
            }
        }
        if (rotate && !blocked && r->turn != -1) {
            turn = Vec3(offsets[r->turn].xyz);
            if (r->vertical != -1 && r->extra != -1) {
                Quat q(Quat::Identity());
                if (r->extra != -1) q = rotationsIn[r->extra];
                else if (r->root != -1) q = rotationsIn[r->root];
                __declspec(align(16)) Matrix m(q, Vec3(g_zero, g_zero, g_zero));
                Vec3 v(move);
                move.SetX(v.Dot(m.m[0], m.m[3], m.m[6]));
                move.y = v.Dot(m.m[1], m.m[4], m.m[7]);
                move.z = Dot3(v.x, v.y, v.z, m.m[2], m.m[5], m.m[8]);
            }
        }
        if (translate && !blocked) {
            AnimTrackObj* alt = other[current].Resolve();
            if (!alt || !alt->Active()) {
                AnimTrackObj* t = tracks[current].Resolve();
                if (!t->Active()) {
                    int id = t->Index();
                    if (id == -1) id = t->ActiveIndex();
                    switch (id) {
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
                    case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16:
                    case 28: case 29: case 30: case 31: case 32: case 34: case 35: case 36:
                    case 37: case 39: case 40: case 41: case 43:
                        rate = 1.f;
                        verticalRate = 1.f;
                    }
                }
            }
            displacement.x = rate * move.x;
            displacement.y = verticalRate * move.y;
            displacement.z = rate * move.z;
            delta = displacement;
            speed = length = sqrtf(displacement.x*displacement.x + displacement.z*displacement.z);
        }
    }
    int count = r->count;
    if (count > 0) {
        WeightChannels* c = *channels;
        RigDriver* d = r->driver.Resolve();
        if (!d) {
            c->Resize(count);
            int i = 0;
            if (i < count) {
                float* dest = c->data;
                do {
                    dest[i] = weights[r->channels[i]];
                    ++i;
                } while (i < count);
            }
        } else {
            int i = 0;
            if (i < count) {
                float* dest = (*d->target)->values;
                do {
                    dest[i] = weights[r->channels[i]];
                    ++i;
                } while (i < count);
            }
        }
    }
    AnimEventRecord* records = (AnimEventRecord*)(frame->data + frame->records);
    for (int i = 0; i < frame->count; ++i) Process(records + i);
    Handle<void>* slot = CurrentSlot();
    if (slot) {
        void* owner = slot->ResolveV();
        if (owner) {
            for (int i = 0; i < r->EventCount(); ++i) {
                int bone = r->indices[i];
                int index = r->triggers[i];
                AttachedNode* n = nodes[bone-BoneCount()];
                if (weights[index] == 1.f)
                    (new NodeChangedEvent(owner, n, 0, orderId, this))->Post();
                n->SetWeight(weights[index]);
            }
        }
    }
    AttachedNode* first = right2.Resolve();
    AttachedNode* second = left2.Resolve();
    int prevFirst = first->state, prevSecond = second->state;
    first->SetWeight(weights[r->right2]);
    second->SetWeight(weights[r->left2]);
    if (prevFirst != 2) {
        if (first->state == 2) {
            rotations[0] = Quat::Unit();
            w[0] = 0.f; u[0] = 0.f; v[0] = 0.f;
            PostEvent(first);
        } else if (prevFirst != 3 && first->state == 3) PostEvent(first);
    }
    if (prevFirst != 3 && first->state == 3) OnRight();
    if (prevSecond != 2) {
        if (second->state == 2) {
            rotations[1] = Quat::Unit();
            w[1] = 0.f; u[1] = 0.f; v[1] = 0.f;
            PostEvent(second);
        } else if (prevSecond != 3 && second->state == 3) PostEvent(second);
    }
    if (prevSecond != 3 && second->state == 3) OnLeft();
}
