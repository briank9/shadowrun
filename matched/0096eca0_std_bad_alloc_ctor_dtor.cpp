// STATUS: 32.6% Entry without align(8) puts the handle entry at esp+0x1c like the original; knobs joins/pins/vol. Spill slots A/B (orig 0x14/0x18), node loop 2 (+0x10 bytes: orig keeps i in ecx, n in edi) and later section lengths differ
template<class T> __forceinline volatile T& VOL_(T& x) { return (volatile T&)x; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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
struct Channels {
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

struct Entry { void* obj; unsigned tag; };
extern Entry g_HandleTable[];
template<class T> struct Handle {
    unsigned value;
    T* Get();
    __forceinline T* Resolve() const {
        volatile Entry* p = &g_HandleTable[value & 0xffff];
        void* obj = p->obj;
        unsigned t = p->tag;
        volatile Entry e;
        e.obj = obj;
        unsigned id = value;
        e.tag = t;
        unsigned __int64 a = e.tag, b = id;
        if (a == b) return (T*)e.obj;
        return 0;
    }
};

struct Quat;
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
    Vec3& Euler(const Quat&);
};
struct Vec4 { Vec3 xyz; float w; };
inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }
struct Quat {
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
    __forceinline Quat& NormalizeInline(float tol);
};
Quat& Quat::NormalizeInline(float tol)
{
    float len = sqrtf(x * x + y * y + z * z + w * w);
    float zero = g_zero, one = g_one;
    if (AbsF(len - zero) <= tol) {
        w = one;
        x = J_(zero);
        z = zero;
        y = zero;
        return *this;
    }
    float inv = one / len;
    x = x * inv;
    y = y * inv;
    z = z * inv;
    w = w * inv;
    return *this;
}
struct Matrix {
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
        m[4] = J_(ww - xx + yy - zz);
        m[7] = (yz - wx) * two;
        m[2] = (zx - wy) * two;
        m[5] = (wx + yz) * two;
        m[8] = ww - xx - yy + zz;
    }
    Matrix() {}
    Matrix(const Matrix&);
    void SetRotation(const Quat&);
    __forceinline Matrix& operator=(const Matrix& src) {
        m[0] = src.m[0]; m[1] = src.m[1]; m[2] = src.m[2]; { float& q = m[3]; q = src.m[3]; } m[4] = src.m[4]; m[5] = src.m[5]; { float& q = m[6]; q = src.m[6]; } m[7] = src.m[7]; m[8] = src.m[8];
        position = src.position;
        return *this;
    }
    __forceinline Vec3 Rotate(const Vec3& v) const {
        return Vec3(v.x*m[0]+v.y*m[3]+v.z*m[6], v.x*m[1]+v.y*m[4]+v.z*m[7],
                    v.x*m[2]+v.y*m[5]+v.z*m[8]);
    }
};

struct Pose {
    char pad0[0x258];
    Matrix* entries;
    void Set(int, const Matrix&);
};
struct Parameters {
    float values[8];
    Vec3 angles, position;
};
struct Driver { char pad0[0x10]; Parameters** target; };
struct Rig {
    char pad0[0xb4];
    int first, turn, move, vertical, root, extra;
    char padcc[0x128-0xcc];
    int* channels;
    int count;
    char pad130[0x6e0-0x130];
    float scale;
    char pad6e4[0x768-0x6e4];
    Handle<Driver> driver;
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
struct Node {
    V4(a) V4(b) V4(c)
    virtual void f12(); virtual void f13();
    virtual void SetWeight(float);
    char pad4[0xc];
    Matrix transform;
    char pad40[0x10];
    float weight;
    char pad54[0xc];
    int state;
};
struct Track {
    char pad[0x68];
    bool rotate, unused, translate;
    bool Active();
    int Index();
    int ActiveIndex();
};
struct State { bool Enabled(); };
struct Context { char pad[0x8c]; State* state; };
struct Record { char data[0x40]; };
struct Frame {
    char pad0[0x20];
    int count;
    char* data;
    int unused, rotation, translation, delta, weights, records;
};
struct Actor;
struct Order {
    virtual void f0(); virtual void f1(); virtual void Post();
    char pad[0x2c];
    Order(void*, Node*, int, int, Actor*);
    __forceinline static void* operator new(size_t n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct Actor {
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V4(g) V4(h) V4(i)
    virtual void j();
    virtual void Process(Record*);
    char pad4[0x1c-4];
    Handle<Rig> rig;
    char pad20[0x78-0x20];
    int mode;
    char pad7c[0xa0-0x7c];
    Handle<Context> context;
    char pada4[0x158-0xa4];
    Channels** channels;
    int boneCount;
    Node** nodes;
    int nodeCount;
    char pad168[8];
    int pivot;
    Vec3 angles, position;
    char pad18c[0x334-0x18c];
    bool dirty;
    char pad335[0x354-0x335];
    Handle<Track>* tracks;
    int capacity;
    Handle<Track>* other;
    int capacity2, current;
    bool disabled;
    char pad369[0x3a4-0x369];
    Handle<Pose> pose;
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
    Handle<Node> left, right;
    char pad504[0x61c-0x504];
    int orderId;
    Handle<Node> right2, left2;
    char pad628[0x670-0x628];
    Quat rotations[2];
    char pad690[0x6f0-0x690];
    float u[2], v[2], w[2];
    char pad708[0xc5c-0x708];
    float length;
    char padc60[0xc];
    Vec3 displacement;
    Handle<void>* CurrentSlot();
    void PostEvent(Node*);
    void OnRight();
    void OnLeft();
    void ApplyPose(Frame*);
};

// FUNCTION: 0096eca0
void Actor::ApplyPose(Frame* frame) {
    Rig* r = rig.Resolve();
    Vec4* positions = (Vec4*)(frame->data + frame->translation);
    Quat* rotationsIn = (Quat*)(frame->data + frame->rotation);
    Vec4* offsets = (Vec4*)(frame->data + frame->delta);
    float* weights = (float*)(frame->data + frame->weights);
    Pose* output = J_(pose.Resolve());
    for (int i = r->first; i < boneCount; ++i) {
        if (i == r->skip1 || i == r->skip2 || i == r->skip3 || i == r->skip4 ||
            i == r->skip5 || i == r->skip6 || i == r->skip7 || i == r->skip8) continue;
        __declspec(align(16)) Vec3 pos(positions[i].xyz);
        if (i == r->first) {
            float k = J_(r->scale);
            pos.x = k * pos.x; pos.y = k * pos.y; pos.z = k * pos.z;
        }
        __declspec(align(16)) Quat q(rotationsIn[i]);
        q.Normalize(g_tolerance);
        Driver* d = r->driver.Get();
        if (d && i == special) {
            Parameters* p = *d->target;
            p->position = pos;
            Vec3 e;
            e.Euler(q);
            p->angles = e;
        } else {
            Matrix m;
            m.position = pos;
            m.SetRotation(q);
            output->Set(i, m);
        }
    }
    Node* a = right.Resolve();
    Node* b = left.Resolve();
    a->SetWeight(weights[r->right]);
    b->SetWeight(weights[r->left]);
    for (int i = 0; i < nodeCount; ++i) {
        Node* n = nodes[i];
        if (n == a && (a->weight < 1.f || disabled)) continue;
        if (n == b && (b->weight < 1.f || disabled)) continue;
        if (n) {
            __declspec(align(16)) Vec3 pos(positions[boneCount+i].xyz);
            Quat q(rotationsIn[boneCount+i]);
            q.NormalizeInline(g_tolerance);
            __declspec(align(16)) Matrix m(q, pos);
            n->transform = m;
        }
    }
    Track* track = tracks[current].Resolve();
    bool translate = track->translate, rotate = track->rotate;
    Context* ctx = context.Resolve();
    bool blocked = ctx && ctx->state && ctx->state->Enabled();
    if (mode == 4) {
        if (r->root != -1) {
            __declspec(align(16)) Vec3 pos(positions[r->root].xyz);
            __declspec(align(16)) Quat q(rotationsIn[r->root]);
            position = pos;
            Vec3 e;
            e.Euler(q);
            angles = e;
            dirty = true;
            if (r->extra != -1) {
                __declspec(align(16)) Vec3 add(positions[r->extra].xyz);
                __declspec(align(16)) Quat extra(rotationsIn[r->extra]);
                position.y += add.y;
                Vec3 e2;
                e2.Euler(extra);
                angles = e2;
            }
        }
    } else {
        __declspec(align(16)) Vec3 move(Vec3::Zero());
        moving = false;
        if (translate && !blocked && r->move != -1 && r->root != -1) {
            moving = true;
            move = Vec3(offsets[r->move].xyz);
            float height = J_(Vec3(positions[r->root].xyz).y);
            if (r->vertical != -1 && r->extra != -1) {
                VOL_(move.y) = Vec3(offsets[r->vertical].xyz).y;
                Matrix m(output->entries[pivot]);
                m.position = Vec3(0.f, height, 0.f);
                output->Set(pivot, m);
            }
        }
        if (rotate && !blocked && r->turn != -1) {
            turn = Vec3(offsets[r->turn].xyz);
            if (r->vertical != -1 && r->extra != -1) {
                Quat q(Quat::Identity());
                if (r->extra != -1) q = rotationsIn[r->extra];
                else if (r->root != -1) q = rotationsIn[r->root];
                __declspec(align(16)) Matrix m(q, Vec3(g_zero,g_zero,g_zero));
                move = m.Rotate(move);
            }
        }
        if (translate && !blocked) {
            Track* alt = other[current].Resolve();
            if (!alt || !alt->Active()) {
                Track* t = tracks[current].Resolve();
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
        Channels* c = *channels;
        Driver* d = r->driver.Resolve();
        if (!d) {
            c->Resize(count);
            float* dest = c->data;
            int i = 0;
            do {
                dest[i] = weights[r->channels[i]];
                ++i;
            } while (i < count);
        } else {
            float* dest = (*d->target)->values;
            int i = 0;
            do {
                dest[i] = weights[r->channels[i]];
                ++i;
            } while (i < count);
        }
    }
    Record* records = (Record*)(frame->data + frame->records);
    for (int i = 0; i < frame->count; ++i) Process(records + i);
    Handle<void>* slot = CurrentSlot();
    if (slot) {
        void* owner = slot->Resolve();
        if (owner) {
            for (int i = 0; i < r->eventCount; ++i) {
                int bone = r->indices[i];
                int index = r->triggers[i];
                Node* n = nodes[bone-boneCount];
                if (weights[index] == 1.f)
                    (new Order(owner, n, 0, orderId, this))->Post();
                n->SetWeight(weights[index]);
            }
        }
    }
    Node* first = right2.Resolve();
    Node* second = left2.Resolve();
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
