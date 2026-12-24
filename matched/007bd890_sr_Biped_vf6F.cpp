// STATUS: MATCH
// DOES: [Combat] Reacts to damage taken: updates the alert value, works out from the hit direction whether the hit came from the front or the back, starts the matching flinch, stagger or knock-down animation, reports heavy hits to the message dispatcher and queues the bleed-out change.
#include <math.h>
extern const float g_minLengthSq;                         // 0x00f1b174, 0.0001f

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-() const { Vec3 r; r.x = -x; r.y = -y; r.z = -z; return r; }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3& operator*=(const float& s) { *this = *this * s; return *this; }
    float LengthSq() const { return x * x + y * y + z * z; }
};
struct Matrix3 { float m[9];
    __forceinline void ToLocal(Vec3& r, const Vec3& v) const { r.x = m[0] * v.x + m[1] * v.y + m[2] * v.z; r.y = m[3] * v.x + m[4] * v.y + m[5] * v.z; r.z = m[6] * v.x + m[7] * v.y + m[8] * v.z; }
    __forceinline void ToLocalCopy(Vec3& r, Vec3 v) const { ToLocal(r, v); }
};
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
struct Timer { double start; float value; };
struct Timers {
    char data[0x10];
    void PushBack(const Timer&);                           // 0x7bbe00
};
struct State { void CopyStateFrom(const State&); };           // 0x412680
#pragma pack(push,4)
struct Obj {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual bool IsActive();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual bool IsReady(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void Notify(int); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual bool Suppress();
    char pad4[0x10 - 4];
    State state;
    char pad11[0x2b8 - 0x11];
    double lastTime;
};
#pragma pack(pop)
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Handle {
    unsigned value;
    Obj* Get();                                           // 0x71eac0
    void* ResolveObject();                                // 0x4ce200
    __forceinline Obj* Resolve() const {
        volatile HandleEntry* p = &g_HandleTable[value & 0xffff];
        Obj* o = p->obj;
        unsigned t = p->tag;
        volatile HandleEntry e;
        e.obj = o;
        unsigned h = value;
        e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = h;
        if (a == b) return e.obj;
        return 0;
    }
};

struct AnimState {
    void Order(int);                                      // 0x8c3140
    void Transition(int, int);                            // 0x8c5a90
};
struct AnimHandle {
    unsigned value;
    AnimState* Get();                                     // 0x7aba60
    AnimState* GetBase();                                 // 0x7aba10
};
struct ClassInfo { bool IsAncestorOf(ClassInfo*); };      // 0x488ca0
extern ClassInfo* g_bipedClass;

struct Params {
    char pad[0x730];
    float minimum, totalThreshold, duration;
    char pad73c[3];
    bool allowSpecial;
    char pad740[4];
    bool allowTransition, checkTotal, middle, low;
    float lowThreshold, highThreshold;
    char pad750[0x9c7 - 0x750];
    bool high, flag9c8, disabled, alternate;
};

namespace sr {
struct Biped;
struct Key {
    unsigned __int64 id;
    Key(const Key& o) : id(o.id) {}
    bool operator!=(const Key& o) const { return id != o.id; }
};
extern Key g_empty;
struct Event {
    Key first, second;
    char pad10[0xc];
    Vec3 direction;
    float value;
    int type;
    Biped* other;
    char pad34[8];
    int category;
    bool flag40, suppress, react, force;
    float alert;
    int special;
    float extra;
};
struct BipedBleedOutChange {
    static void* operator new(unsigned n);               // 0x71e4a0
    static void operator delete(void* p);
    int d[10];
    BipedBleedOutChange(Biped*, int, bool, Key, Key, int); // 0x948650
};
struct World {
    char pad[0x10d];
    bool active;
    void QueueApply(BipedBleedOutChange*);               // 0x7249d0
};
extern World* g_world;

struct WString {
    wchar_t* data;
    WString(const wchar_t*);                             // 0x467320
    ~WString();                                          // 0x40114f
};
struct Dispatcher {
    void Forward(int, Biped*, Biped*, int, int, int, int, int, int, const WString&, Biped*);
};
Dispatcher* GetDispatcher();                             // 0x8a3160
struct Range {
    float a, b;
    __forceinline bool Contains(const float& v) const {
        if (a <= b) return v >= a && v <= b;
        return v >= b && v <= a;
    }
};
struct Rules {
    char pad[0x38];
    Range first, second;
    float threshold;
    float Threshold() const { return threshold; }
};
extern Rules* g_rules;

struct VTV {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63();
    virtual void vf64(); virtual void vf65(); virtual void vf66(); virtual void vf67();
    virtual void vf68(); virtual void vf69(); virtual void vf70(); virtual void vf71();
    virtual void vf72(); virtual const Matrix3& Rotation(void*);
    bool vf6F(Params*, Event*);                           // 0x8e7790
};
struct Biped : VTV {
    int field4;
    ClassInfo* info;
    char padC[0x28 - 0xc];
    unsigned flags;
    char pad2c[0x60 - 0x2c];
    Handle reference;
    char pad64[0x84 - 0x64];
    Handle auxiliary;
    char pad88[0x354 - 0x88];
    AnimHandle* base;
    int nBase;
    AnimHandle* primary;
    int nPrimary;
    int index;
    char pad368[0x498 - 0x368];
    int mode;
    char pad49c[0x7fc - 0x49c];
    AnimHandle* secondary;
    char pad800[8];
    int field808;
    char pad80c[0x828 - 0x80c];
    double time828;
    char pad830[0x868 - 0x830];
    float extra;
    char pad86c[0x8c8 - 0x86c];
    float alert;
    char pad8cc[0x989 - 0x8cc];
    bool flag989;
    char pad98a[0xb90 - 0x98a];
    double timeB90, lastTransition, lastEvent;
    Timers timers;
    char padbb8[0xf40 - 0xbb8];
    State state;
    char padf41[0xf90 - 0xf41];
    Handle owner;

    bool Bit3() const { return (flags >> 3) & 1; }
    void PruneExpired(const float&);                      // 0x7b69a0
    static bool __stdcall IsBelow(Params*);               // 0x8dc7e0
    void SetIndex(int);                                   // 0x966050
    void UpdateAlert(int);                                // 0x7d90e0
    float ReadValue();                                    // 0x8dc580
    bool CheckThreshold(Params*);                         // 0x8dc880
    float Sum();                                          // 0x7aeaa0
    void Fn93f770();
    bool vf6F(Params*, Event*);
};

// FUNCTION: 007bd890
bool Biped::vf6F(Params* p, Event* e)
{
    Obj* actor = owner.Resolve();
    Obj* aux = auxiliary.Resolve();
    PruneExpired(p->duration);
    double now = g_clock->now;
    IsBelow(p);
    Biped* other = e->other;
    if (actor && actor->IsActive()) {
        double current = g_clock->now;
        actor->lastTime = current;
        if (e->type != 20) SetIndex(3);
    }
    if (e->alert > 0.0f) {
        alert = e->alert;
        UpdateAlert(0);
    }
    float value = ReadValue();
    bool react;
    if (value < p->lowThreshold) react = p->low;
    else if (value > p->highThreshold) react = p->high;
    else react = p->middle;
    if (e->special) {
        extra = e->extra + extra;
        react = true;
    }
    if (actor || (aux && aux->Suppress())) react = false;

    Vec3 dir; dir = e->direction;
    bool disabled = p->disabled;
    if (!disabled && CheckThreshold(p) && (!p->alternate || e->type != 20)) {
        int stateId = 1;
        switch (mode) {
        case 1: stateId = 28; break;
        case 4: stateId = 36; break;
        case 5: stateId = 34; break;
        case 7: stateId = 39; break;
        case 6: stateId = 8; break;
        }
        Vec3 local;
        float sq = dir.LengthSq();
        if (sq < g_minLengthSq) {
            local.x = local.y = local.z = 0.0f;
        } else {
            float inv = 1.0f / sqrtf(sq);
            dir *= inv;
            dir = -dir;
            Rotation(reference.ResolveObject()).ToLocalCopy(local, dir);
        }
        AnimState* a = primary[index].Get();
        AnimState* b = secondary[index].Get();
        AnimState* root = base[index].GetBase();
        Timer t;
        t.value = e->value;
        t.start = g_clock->now;
        timers.PushBack(t);
        float total = Sum();
        if (e->type != 4 && !e->suppress && (e->value > 0.001f || e->special)) {
            if (e->react && react) {
                if (now - lastEvent > 0.2f) {
                    lastEvent = now;
                    if (e->type == 20 && p->allowSpecial) {
                        if (a) a->Order(70);
                        if (b) b->Order(70);
                    } else if (e->special) {
                        if (a) a->Order(68);
                        if (b) b->Order(68);
                    } else if (local.z >= 0.0f) {
                        if (now - lastTransition < 1.0) {
                            if (a) a->Order(32);
                            if (b) b->Order(32);
                        } else if (e->force && !actor) {
                            lastTransition = now;
                            root->Transition(59, stateId);
                            goto dispatch;
                        } else if ((e->category == 10 || e->category == 1) && p->allowTransition) {
                            lastTransition = now;
                            root->Transition(67, stateId);
                        } else if (e->value >= p->minimum && flag989 && fabsf(local.x) < 0.5f) {
                            lastTransition = now;
                            root->Transition(23, stateId);
                        } else if (total >= p->totalThreshold && (flag989 || p->alternate)) {
                            lastTransition = now;
                            root->Transition(21, stateId);
                        } else {
                            if (a) a->Order(32);
                            if (b) b->Order(32);
                        }
                    } else {
                        if (now - lastTransition < 1.0) {
                            if (a) a->Order(33);
                            if (b) a->Order(33);  // 0x7bdf37 tests b but reuses a in ECX.
                        } else if (e->force && !actor) {
                            lastTransition = now;
                            root->Transition(60, stateId);
                            goto dispatch;
                        } else if ((e->category == 10 || e->category == 1) && p->allowTransition) {
                            lastTransition = now;
                            root->Transition(68, stateId);
                        } else if (e->value >= p->minimum && flag989 && fabsf(local.x) < 0.5f) {
                            lastTransition = now;
                            root->Transition(24, stateId);
                        } else if (total >= p->totalThreshold && (flag989 || p->alternate)) {
                            lastTransition = now;
                            root->Transition(22, stateId);
                        } else {
                            if (a) a->Order(33);
                            if (b) b->Order(33);
                        }
                    }
                }
            } else if (p->checkTotal) {
                if (now - lastEvent > 0.2f) {
                    lastEvent = now;
                    if (e->type == 20 && p->allowSpecial) {
                        if (a) a->Order(70);
                        if (b) b->Order(70);
                    } else if (e->special) {
                        if (a) a->Order(68);
                        if (b) b->Order(68);
                    } else if (local.z >= 0.0f) {
                        if (total >= p->totalThreshold && (e->category == 10 || e->category == 1) &&
                            p->allowTransition && !actor && now - lastTransition > 1.0) {
                            lastTransition = now;
                            root->Transition(67, stateId);
                            goto dispatch;
                        } else {
                            if (a) a->Order(32);
                            if (b) b->Order(32);
                        }
                    } else {
                        if (total >= p->totalThreshold && (e->category == 10 || e->category == 1) &&
                            p->allowTransition && !actor && now - lastTransition > 1.0) {
                            lastTransition = now;
                            root->Transition(68, stateId);
                            goto dispatch;
                        } else {
                            if (a) a->Order(33);
                            if (b) b->Order(33);
                        }
                    }
                }
            } else {
                if (now - lastEvent > 0.2f) {
                    lastEvent = now;
                    if (e->type == 20 && p->allowSpecial) {
                        if (a) a->Order(70);
                        if (b) b->Order(70);
                    } else if (e->special) {
                        if (a) a->Order(68);
                        if (b) b->Order(68);
                    } else if (local.z >= 0.0f) {
                        if (a) a->Order(32);
                        if (b) b->Order(32);
                    } else {
                        if (a) a->Order(33);
                        if (b) b->Order(33);
                    }
                }
            }
        }
    }
    if (actor && actor->IsReady() && e->special && e->type == 7 &&
        other && other->info->IsAncestorOf(g_bipedClass)) {
        Obj* target = other->owner.Get();
        if (target && target->IsReady()) actor->Notify(6);
    }
dispatch:
    if (GetDispatcher()) {
        Dispatcher* dispatcher = GetDispatcher();
        Rules* rules = g_rules;
        if (rules) {
            Biped* source = 0;
            if (other && other->info->IsAncestorOf(g_bipedClass)) source = other;
            if (rules->first.Contains(e->value))
                dispatcher->Forward(119, this, source, -1, 0, -1, 0, 0, 0, L"", 0);
            if (rules->second.Contains(e->value))
                dispatcher->Forward(120, this, source, -1, 0, -1, 0, 0, 0, L"", 0);
            if (source && source != this && e->value >= rules->Threshold())
                dispatcher->Forward(121, this, source, -1, 0, -1, 0, 0, 0, L"", 0);
            if (e->type == 20)
                dispatcher->Forward(126, this, 0, -1, 0, 0, 0, 20, 0, L"", 0);
        }
    }
    World* w = g_world;
    if (w->active && !Bit3() && (e->first != g_empty || e->second != g_empty)) {
        if (other && other->info->IsAncestorOf(g_bipedClass)) {
            Obj* who = other->owner.Get();
            if (who) state.CopyStateFrom(who->state);
        }
        w->QueueApply(new BipedBleedOutChange(this, 1, false, e->second, e->first, 2));
    }
    if (!VTV::vf6F(p, e)) return false;
    double current = g_clock->now;
    timeB90 = current;
    if (field808) {
        time828 = current;
        Fn93f770();
    }
    return true;
}
}
