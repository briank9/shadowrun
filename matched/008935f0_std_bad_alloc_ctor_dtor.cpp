// STATUS: MATCH
// DOES: [Combat] Fires a weapon: picks the muzzle site, turns the target into a world point, computes the shot direction, posts the muzzle events, then creates one shell order per projectile with spread, first-shot and latency data, tells the hit actor and its owner, and applies the recoil change.
// NAME: FireShell (from its own log text; class unknown)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The bad_alloc in the symbol database comes from an inlined allocation failure path.
#include <math.h>
#include <new>

extern const float g_zero, g_one, g_epsilon;    // 00f1b18c, 00f1b190, 00f1e414
extern const float g_randomScale;                 // 0126e4b8
extern void* g_heap;                            // 011e86d8
extern void* g_orderHeap;                       // 01942e4c
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct StrBuf {
    wchar_t* text;
    ~StrBuf();                                   // 0040114f
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct MsgArray {
    StrBuf* p;
    int cap;
    ~MsgArray() { if (p) delete[] p; }
};
struct ErrorLog {
    MsgArray messages;
    int count;
    char buf[0x6608];
    ErrorLog();                                  // 00485b10
    virtual ~ErrorLog() {}
};
struct InlineString {
    wchar_t* text;
    InlineString(const wchar_t*);
    long* Rc() { return (long*)((char*)text - 4); }
    __forceinline ~InlineString() {
        if (text != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    }
};
struct Message {
    wchar_t* text;
    Message(const wchar_t*);                     // 00467320
    ~Message();                                  // 0040114f
};
struct Orders {
    void Send(int, void*, void*, int, int, int, int, int, int, const void*, int);
};
Orders* GetOrders();                             // 008a3160

struct Pair {
    union { struct { unsigned lo, hi; }; unsigned __int64 v; };
    bool operator!=(const Pair& p) const { return v != p.v; }
    Pair() {}
};
inline bool IsSet(const Pair& p) { return p.lo != 0 || p.hi != 0x80000000; }
extern Pair g_nullKey, g_currentTime;             // 01277b08, 0153b260
struct Vec2 {
    float x,y;
    void Scale(float n) { x *= n; y *= n; }
};
struct Vec3 {
    float x,y,z;
    __forceinline float& operator[](int i) { return (&x)[i]; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3& operator=(const Vec3& p) { x=p.x; y=p.y; z=p.z; return *this; }
    Vec3 operator+(const Vec3& p) const { return Vec3(x+p.x, y+p.y, z+p.z); }
    Vec3 operator-(const Vec3& p) const { return Vec3(x-p.x, y-p.y, z-p.z); }
    Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
    void AddScaled(const Vec3& d, float s) { x = d.x*s + x; y = d.y*s + y; z = d.z*s + z; }
    Vec3& operator+=(const Vec3& p) { x += p.x; y += p.y; z += p.z; return *this; }
    Vec3& operator-=(const Vec3& p) { x -= p.x; y -= p.y; z -= p.z; return *this; }
    float LengthSq() const { float a = x, b = y, c = z; return a*a + b*b + c*c; }
    __forceinline void Normalize() {
        float sq = LengthSq();
        if ((float)fabs((double)sq) <= g_epsilon) {
            static Vec3 forward(0.0f, 1.0f, 0.0f);
            *this = forward;
        } else {
            float scale = 1.0f / (float)sqrt((double)sq);
            x *= scale; y *= scale; z *= scale;
        }
    }
};
const Vec3& DefaultVector();                     // 0053d3b0
struct Angles {
    float yaw, pitch, roll;
    Angles(const Vec3&);                         // 00598270
};
struct Mat {
    Vec3 a,b,c,pos;
    void Identity() {
        float zero=g_zero, one=g_one;
        a.x=one; a.y=zero; a.z=zero;
        b.x=zero; b.y=one; b.z=zero;
        c.x=zero; c.y=zero; c.z=one;
    }
    __forceinline void Apply(const Vec3& p, Vec3& out) const {
        out.x = b.x*p.y + a.x*p.x + c.x*p.z + pos.x;
        out.y = a.y*p.x + b.y*p.y + c.y*p.z + pos.y;
        out.z = a.z*p.x + b.z*p.y + c.z*p.z + pos.z;
    }
    __forceinline void Rotate(const Vec3& q, Vec3& r) const { Vec3 p; p.y = q.y; p.x = q.x; p.z = q.z; r.x = a.x*p.x + b.x*p.y + c.x*p.z; r.y = a.y*p.x + b.y*p.y + c.y*p.z; r.z = a.z*p.x + b.z*p.y + c.z*p.z; }
    void SetAngles(const Vec3&);                 // 004f11a0
    void BuildFrame(Vec3*, int, int, int);       // 005294e0
};

struct Entry { void* ptr; unsigned tag; };
extern Entry g_HandleTable[];                     // 011e8cf0
template<class T> struct Handle {
    unsigned h;
    __forceinline T* Get() const {
        volatile Entry* q = &g_HandleTable[h & 0xffff];
        void* p=q->ptr;
        unsigned tag=q->tag;
        volatile Entry e;
        e.ptr=p;
        unsigned hh=h;
        e.tag=tag;
        unsigned __int64 a=e.tag;
        unsigned __int64 b=hh;
        if (a == b) return (T*)((Entry&)e).ptr;
        return 0;
    }
    // Resolve specializations are emitted separately in the original executable.
    // Actor 004dbf00, Action 0071eac0, Owner 006fd750, Transform 004ce200,
    // PoseMap 005bb620, Site 006a4fd0.
    T* Resolve();
};
struct Type { bool IsAncestorOf(Type*); };
extern Type *g_poseType, *g_objectType;          // 019579e8, 01279f44
struct Transform {
    char pad0[0x90];
    Mat world;
    char padC0[0x250-0xc0];
    Mat* poses;
};
struct PoseMap { char pad0[0x34]; int* ids; };
struct Owner { char pad0[0x338]; int id; };
struct Site { Mat* GetMatrix(Mat*); };
struct Kind {
    int id;
    Kind(const Kind&);
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Actor;
struct Action {
    V16(v0) V16(v1) V16(v2) V4(v3) V4(v4)
    virtual void v56(); virtual void v57(); virtual void v58();
    virtual bool Active();                       // +ec
    V4(v5) V4(v6) V4(v7)
    virtual void v72(); virtual void v73();
    virtual bool Test(Actor*);                   // +128
    bool GetState();                             // 0077e230
};
struct Actor {
    V16(v0) V16(v1)
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual Mat* GetMatrix(Mat*);                // +8c
    char pad4[4];
    Type* type;
    char padC[0x1c-0xc];
    Handle<Owner> owner;
    char pad20[0x60-0x20];
    Handle<Transform> transform;
    char pad64[0x80-0x64];
    int color;
    char pad84[0xa0-0x84];
    Handle<PoseMap> poses;
    char padA4[0xf90-0xa4];
    Handle<Action> action;
    Kind GetKind();                              // 00611c90
    float Scalar(int);                           // 00940b80
    bool Excluded(Owner*);                       // 007ab1a0
};
struct Listener {
    V16(v0) V4(v1) V4(v2) V4(v3)
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void Select(Action*, int);           // +7c
    virtual void Notify(Action*, int);           // +80
    __forceinline void SelectFor(Actor* a) { Select(a->action.Resolve(), 1); }
};
struct GameMode { char pad0[0x60]; int mode; };
struct State { char pad0[0x10d]; bool enabled; };
extern Listener* g_listener;                     // 0127905c
extern State* g_state;                           // 01279074
extern GameMode* g_gameMode;                     // 01277b7c
struct Curve {
    V4(v0) V4(v1)
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(float);
};
struct Settings {
    char pad0[0x345];
    bool clamp;
    char pad346[0x34d-0x346];
    bool local;
    bool remote;
    char pad34f;
    bool usePoint;
    char pad351[0x380-0x351];
    float duration;
    int pad384;
    unsigned count;
    int pad38c;
    unsigned interval;
    float value;
    char pad398[0x3cc-0x398];
    Vec2 axis1, axis2;
    char pad3dc[0x418-0x3dc];
    Curve *curve, *altCurve;
    char pad420[0x438-0x420];
    int kind;
    char pad43c[0x458-0x43c];
    Pair event, timedEvent, altEvent;
    char pad470[0x4b0-0x470];
    Pair order, altOrder, extraOrder;
    __forceinline int Code() const {
        switch (kind) {
        case 1: case 2: case 8: return 8;
        case 3: return 12;
        case 4: return 19;
        case 5: return 11;
        case 6: return 6;
        case 7: return 7;
        case 9: return 9;
        default: return 17;
        }
    }
};
struct Request {
    bool usePoint, relative;
    char pad2;
    bool hasValue;
    char pad4;
    unsigned char pose;
    bool adjust, overrideValue;
    unsigned pad8;
    Handle<Actor> target;
    int value;
    Vec3 point, offset;
    int pad2C;
    Pair time;
};
struct Pending { unsigned id; void* Lookup(); };
struct Controller;
struct Event {
    virtual void v0(); virtual void v1();
    virtual void Post();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void SetTarget(int, Actor*, Actor*, Site*, int, Site*, int, int, int);
    char pad4[0x80];
    int color;
    char pad88[0x78];
    Event(const Pair&, const Kind&, int, int, int, Pending*, int, void(*)());
    static void* operator new(unsigned);         // 0071e280
    static void operator delete(void*);
};
void EventCallback();                            // 007fc340
void SnapshotCallback();                         // 008d5e60
struct OrderBase {
    virtual void v0(); virtual void v1();
    virtual void Post();
};
struct Order : OrderBase {
    char pad4[0x60-4];
    Pair time;
    char pad68[0x78-0x68];
    float value;
    char pad7c[0x9e - 0x7c];
    bool extra, first, randomize;
    float weight;
    unsigned fieldA8;
    bool hasValue;
    int param;
    char padB4[0xc0-0xb4];
    Order(const Pair&, int, int, Mat*, bool, int, int, void(*)()) throw();
    static void* operator new(unsigned size, void** heap);  // 00401401
    static void operator delete(void*, void**);
    static __forceinline void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_orderHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    void Load(Controller*, bool, bool, bool, Actor*);   // 008d1370
    void SetPoint(const Vec3&);                         // 008cf730
    void SetObject(Actor*, const Vec3&);                // 008cf6e0
    void SetPose(Actor*, int, const Vec3&);             // 008cf690
    void SetTime(const Pair& t) { time = t; }
    void SetParam(int v) { hasValue = true; param = v; }
    void SetValue(float v) { value = v; }
    void SetWeight(float w) { randomize = true; weight = w; }
    __forceinline void CopyValue(const Request& request) {
        if (request.hasValue) SetParam(request.value);
    }
};
int RandomWord();
void __stdcall ReadValue(unsigned, unsigned, float*);
void EnterLock();
void LeaveLock();
struct Log {
    char data[12];
    Log(int, const char*);
    bool Enabled();
};
// Created on first use under a lock (double check), read by other threads.
extern Log* volatile g_recent;
extern Log* volatile g_late;
void Print(Log*, const char*, ...);
__forceinline void PostMuzzleEvent(const Pair& name, Actor* source, Site* from, Site* second) {
    Event* event = new Event(name, source->GetKind(), 3, 0, 0, 0, 0, EventCallback);
    event->SetTarget(0, source, source, from, 0, second, 0, 1, 0);
    event->color = source->color;
    event->Post();
}
struct Controller {
    V16(v0) V16(v1) V16(v2) V4(v3)
    virtual void v52(); virtual void v53(); virtual void v54();
    virtual void Finish(int, int);               // +dc
    char pad4[0x18];
    Handle<Settings> settings;
    char pad20[0x360-0x20];
    Handle<Site> standard;
    char pad364[0x374-0x364];
    Handle<Site> secondary;
    char pad378[0x384-0x378];
    Handle<Site> alternate;
    char pad388[0x39c-0x388];
    float scale;
    int channel;
    char pad3a4[0x404-0x3a4];
    int mode;
    char pad408[0x427-0x408];
    bool alt;
    char pad428[5];
    bool active;
    char pad42e[0x438-0x42e];
    float previous;
    char pad43c[0x44c-0x43c];
    Handle<Actor> actor;
    char pad450[8];
    float current;
    unsigned remaining;
    char pad460[0x48c-0x460];
    unsigned mask;
    bool external;
    char pad491[7];
    unsigned key1, key2, encoded;
    char pad4a4[0x504-0x4a4];
    int index;
    char pad508[0x514-0x508];
    Pending pending;
    char pad518[8];
    float timer;
    void ScalePair(Vec2*, Vec2*);                 // 0088d320
    void Ellipse(Vec2*, Vec2*, Vec3*);            // 00889d20
    __forceinline Handle<Site>& MainHandle() { return mode == 2 ? alternate : standard; }
    void Orbit(Vec3*);                            // 00889a50
    void Adjust(float);                           // 0088d090
    void FireShell(Request* request);
};
#undef V4
#undef V16

// FUNCTION: 008935f0
void Controller::FireShell(Request* request)
{
    Settings* config = settings.Get();
    Actor* source = actor.Get();
    if (!source) return;

    Listener* listener = g_listener;
    listener->SelectFor(source);
    Transform* placement = source->transform.Resolve();
    Vec3 base = placement->world.pos;
    Site* mainSite = MainHandle().Resolve();
    Site* secondSite = secondary.Resolve();
    Action* action = source->action.Resolve();
    Site* site = action && action->Active() && g_gameMode->mode == 1 ? secondSite : mainSite;
    Vec3 origin;
    if (request->relative) {
        origin.x = request->offset.x + base.x;
        origin.y = request->offset.y + base.y;
        origin.z = request->offset.z + base.z;
    } else {
        __declspec(align(16)) Mat a, b;
        Mat* m;
        if (site) {
            m = site->GetMatrix(&a);
            origin.x = m->pos.x;
            origin.y = m->pos.y;
            origin.z = m->pos.z;
        } else {
            m = source->GetMatrix(&b);
            origin.x = m->pos.x;
            origin.y = m->pos.y;
            origin.z = m->pos.z;
        }
    }
    if (action) {
        int id = source->owner.Resolve()->id;
        int code = config->Code();
        InlineString text(L"");
        GetOrders()->Send(17,source,0,-1,id,-1,0,code,0,&text,0);
    }

    bool initial = true;
    bool point = false;
    bool adjust = request->relative && request->adjust;
    Actor* target = request->target.Resolve();
    Actor* posed = 0;
    Actor* object = 0;
    // Preserve the local point for the first order before converting it to world space.
    Vec3 local;
    if (target) {
        if (config->local) point = true;
        if (target->type->IsAncestorOf(g_poseType) && request->pose != 0xff) {
            posed = target;
            Transform* transform = target->transform.Resolve();
            PoseMap* map = target->poses.Resolve();
            int bone = map->ids[request->pose];
            local = request->point;
            transform->poses[bone].Apply(local, request->point);
        } else if (target->type->IsAncestorOf(g_objectType)) {
            object = target;
            local = request->point;
            Transform* t = target->transform.Resolve();
            t->world.Apply(local, request->point);
        }
    } else if (config->local) {
        initial = false;
        if (request->usePoint || config->usePoint) {
            point = true;
        } else {
            float amount = source->Scalar(channel);
            Vec2 p = {0,0}, q = {0,0};
            ScalePair(&p, &q);
            p.Scale(amount);
            q.Scale(amount);
            Vec2 r = {config->axis1.x*scale*amount, config->axis1.y*scale*amount};
            Vec2 s = {config->axis2.x*scale*amount, config->axis2.y*scale*amount};
            __declspec(align(16)) Mat a, b;
            Mat* m = site ? site->GetMatrix(&a) : source->GetMatrix(&b);
            Vec3 offset;
            m->Rotate(DefaultVector(), offset);
            Ellipse(&p, &q, &offset);
            Ellipse(&r, &s, &offset);
            request->point.x = offset.x + origin.x;
            request->point.y = offset.y + origin.y;
            request->point.z = offset.z + origin.z;
        }
    }

    const Vec3& to = request->point;
    Vec3 direction = to - origin;
    direction.Normalize();
    if (adjust) {
        Vec3& muzzle = origin;
        Vec3 delta = base;
        delta = delta - muzzle;
        delta.y = 0.0f;
        float d = (float)sqrt((double)delta.LengthSq()) - 0.25f;
        muzzle.AddScaled(direction, -d);
    }

    // The timed and per-request events share their target setup.
    if (site) {
        if (config->timedEvent != g_nullKey && (config->duration == 0.0f || !(unsigned char)pending.id)
            && !pending.Lookup()) {
            Event* event = new Event(config->timedEvent, source->GetKind(), 3, 0, 0,
                                     config->duration != 0.0f ? &pending : 0, 0, EventCallback);
            event->SetTarget(0, source, source, mainSite, 0, secondSite, 0, 1, 0);
            event->color = source->color;
            event->Post();
            timer = config->duration;
            active = false;
        }
        if (channel && config->altEvent != g_nullKey) {
            PostMuzzleEvent(config->altEvent, source, site, secondSite);
        } else if (config->event != g_nullKey) {
            PostMuzzleEvent(config->event, source, mainSite, secondSite);
        }
    }

    if (config->order != g_nullKey && !source->Excluded(source->owner.Resolve())) {
        ErrorLog errors;
        State* state = g_state;
        if (!config->remote || state->enabled) {
            unsigned count = config->count;
            if (count > 1) ++count;
            index = 0;
            Actor* associated = posed ? posed : object;
            unsigned i = 0;
            if (i < count) {
            Vec3 euler;
            euler.z = 0.0f;
            for (; i<count; ++i) {
                bool mark;
                if (remaining) {
                    --remaining;
                    mark = false;
                } else {
                    remaining = config->interval;
                    mark = true;
                }
                if (adjust) mark = false;
                __declspec(align(16)) Mat matrix;
                matrix.Identity();
                Vec3 v = direction;
                matrix.pos = origin;
                if (!config->local && state->enabled)
                    Ellipse(&config->axis1, &config->axis2, &v);
                if (i) {
                    Orbit(&v);
                    Ellipse(&config->axis1, &config->axis2, &v);
                }
                Angles angles(v);
                euler.x = angles.yaw;
                euler.y = angles.pitch;
                matrix.SetAngles(euler);
                Order* order;
                if (channel && config->altOrder != g_nullKey) {
                    order = new (&g_orderHeap) Order(config->altOrder, config->remote ? 1 : 3,
                                                     0, &matrix, config->kind == 6, 0, 0, SnapshotCallback);
                } else {
                    order = new Order(config->order, config->remote ? 1 : 3,
                                      0, &matrix, config->kind == 6, 0, 0, SnapshotCallback);
                }
                order->Load(this, mark, initial, point, associated);
                order->first = i == 0;
                if (state->enabled) {
                    float random = (float)(RandomWord() & 0xffffff)*g_randomScale;
                    order->SetWeight(random);
                    if (request->relative && request->overrideValue)
                        order->SetValue(config->value);
                }

                Pair start = request->time;
                Pair now;
                now.lo = g_currentTime.lo;            // only the low half is used
                if (IsSet(start) && IsSet(g_currentTime)) {
                    Pair e;
                    e.v = (unsigned)(now.v - start.v);
                    Log* log;
                    if (e.v < 300) {
                        log = g_recent;
                        if (!log) {
                            EnterLock();
                            log = g_recent;
                            if (!log) {
                                static Log channel1(1, "weapon:debug");
                                log = &channel1;
                                g_recent = log;
                            }
                            LeaveLock();
                        }
                        if (log->Enabled())
                            Print(log, "FireShell(): genesis time = %08x, current time = %08x, latency = %08x",
                                  request->time.lo, now.lo, e.lo);
                    } else {
                        log = g_late;
                        if (!log) {
                            EnterLock();
                            log = g_late;
                            if (!log) {
                                static Log channel2(2, "weapon:debug");
                                log = &channel2;
                                g_late = log;
                            }
                            LeaveLock();
                        }
                        if (log->Enabled())
                            Print(log, "FireShell(): genesis time = %08x, current time = %08x, latency = %08x",
                                  request->time.lo, now.lo, e.lo);
                    }
                    order->time = request->time;
                }
                if (posed) {
                    order->CopyValue(*request);
                    order->SetPose(posed, request->pose, local);
                    if (action) {
                        Action* other = posed->action.Resolve();
                        int from = source->owner.Resolve()->id;
                        if (other) {
                            int to = posed->owner.Resolve()->id;
                            int code = config->Code(); bool busy = other->GetState();
                            if (busy && !other->Test(source)) {
                                Message text(L"");
                                GetOrders()->Send(7,posed,source,-1,from,-1,0,code,0,&text,0);
                            }
                            {
                                Message text(L"");
                                GetOrders()->Send(4,source,posed,-1,to,-1,0,code,0,&text,0);
                            }
                            if (other->GetState()) {
                                Message text(L"");
                                GetOrders()->Send(3,posed,source,-1,from,-1,0,code,0,&text,0);
                            }
                            listener->Notify(action, 1);
                        }
                    }
                } else if (object) {
                    order->CopyValue(*request);
                    order->SetObject(object, local);
                } else if (point) {
                    order->SetPoint(to);
                }
                order->Post();
                posed = 0;
                object = 0;
                point = false;
                initial = false;
            }
            }
        }

        if (config->extraOrder != g_nullKey) {
            __declspec(align(16)) Mat matrix;
            matrix.Identity();
            Vec3 v = direction;
            matrix.pos = origin;
            matrix.BuildFrame(&v,2,1,0);
            Order* order = new (&g_orderHeap) Order(config->extraOrder, 3, 0, &matrix,
                                                   config->kind == 6, 0, 0, SnapshotCallback);
            order->Load(this, true, false, false, 0);
            order->SetPoint(request->point);
            order->SetParam(request->value);
            order->extra = true;
            order->first = true;
            order->Post();
        }

        // Decode the stored float when no external value is in use.
        float change = 0.0f;
        float amount;
        if (external) {
            float v;
            ReadValue(key1, key2, &v);
            amount = v;
        } else {
            union { unsigned bits; float number; } u;
            u.bits = (~mask & encoded) | (~encoded & mask);
            amount = u.number;
        }
        if (alt) {
            if (config->altCurve)
                change = config->altCurve->Eval((amount < 0.0f ? 0.0f : amount) / 100.0f);
        } else if (config->curve) {
            change = config->curve->Eval((amount < 0.0f ? 0.0f : amount) / 100.0f);
        }
        if (config->clamp && amount + change < 0.0f) {
            change = -amount;
            if (change > 0.0f) change = 0.0f;
        }
        Adjust(change);
        previous = current;
    }
    Finish(2,0);
}
