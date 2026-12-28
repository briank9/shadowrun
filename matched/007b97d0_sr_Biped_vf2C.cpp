// STATUS: 87.4% both rotations nearly exact, timers and meter exact but for one addend; left: landing block (the original keeps main, other and cfg in their slots and loads them at each use), a few SSE2 role swaps
// DOES: [Animation] Per-tick update of a character: clears flag bits older than a quarter second, advances timers and blends, turns the velocity into the new facing, moves the body, sets the ground/air/glide sound levels, posts footsteps, and plays the soft, medium or hard landing with its event.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>
#include <intrin.h>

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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct Pair {
  int a, b;
  __forceinline bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Entity_CloneFromTemplate();           // 0x7fc340

struct Vec3 {
    float x,y,z;
    Vec3() {}
    __forceinline Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Vec3& operator=(const Vec3& v) {
        x=v.x; y=v.y; z=v.z;
        return *this;
    }
    Vec3(float a,float b,float c) : x(a),y(b),z(c) {}
    __forceinline float X() const { return x; }
    __forceinline float Y() const { return y; }
    __forceinline float Z() const { return z; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    __forceinline float dot(const Vec3& v) const { return x*v.x + y*v.y + z*v.z; }
    __forceinline float length() const { return sqrtf(dot(*this)); }
    __forceinline static const Vec3& Up() { static Vec3 up(0,1,0); return up; }
    __forceinline static const Vec3& Zero() { static Vec3 zero(0,0,0); return zero; }
};
struct Matrix {
    Vec3 a,b,c,position;
    Matrix() {}
    __forceinline Matrix(const Matrix& m) : a(m.a), b(m.b), c(m.c), position(m.position) {}
    __forceinline Matrix& operator=(const Matrix& m) {
        a=m.a; b=m.b; c=m.c; position=m.position;
        return *this;
    }
    void SetEuler(const Vec3&);
    __forceinline void rotate(Vec3& r,const Vec3& v) const {
        r.x = b[0]*v.Y()+a[0]*v.X()+c[0]*v.Z();
        r.y = b[1]*v.Y()+a[1]*v.X()+c[1]*v.Z();
        r.z = b[2]*v.Y()+a[2]*v.X()+c[2]*v.Z();
    }
    __forceinline Vec3 unrotate(const Vec3& v) const {
        return Vec3(a.dot(v),b.dot(v),c.dot(v));
    }
    __forceinline void unrotate(Vec3& r, const Vec3& v) const {
        r.x = v.y*a.Y()+v.x*a.X()+v.z*a.Z(); r.y = v.y*b.Y()+v.x*b.X()+v.z*b.Z(); r.z = v.y*c.Y()+v.x*c.X()+v.z*c.Z(); 
    }
};
struct Six { float data[6]; void Copy(const Six&); };
extern Six g_defaultMotion;
extern const float g_epsilon,g_one,g_half,g_landingThreshold;
struct Clock { char pad[0x30]; double time, prev, dt; };
extern Clock* g_clock;
struct Info { char pad[0x90]; Matrix mat; };
struct Ref { unsigned id; Info* Get(); };
struct Meter { bool active; float time,duration,value; void Interpolate();
    __forceinline bool Done() const { return time >= duration; }
    __forceinline void Tick(float dt) {
        if (time < duration) {
            time += dt;
            active = true;
        }
        _ReadWriteBarrier();
        if (active) Interpolate();
    }
 };
struct Curve {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual float Evaluate(float);  // +0x2c
};
struct Config {
    char pad0[0x4f0];
    float walkSpeed;  // +0x4f0
    char pad4f4[0x504 - 0x4f4];
    float fastSpeed;  // +0x504
    char pad508[0x530 - 0x508];
    float climbSpeed;  // +0x530
    char pad534[0x550 - 0x534];
    Pair stepEvent;  // +0x550
    Curve* stepInterval;  // +0x558
    char pad55c[0x570 - 0x55c];
    float medium, hard, hardTime, mediumTime;  // +0x570
    char pad580[0x600 - 0x580];
    Pair landingEvent;  // +0x600
};
struct Frame { int pad[2]; Config* config; Info* info; };
struct Type { bool IsA(Type*); };
extern Type* g_playerType;
struct Controller {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual bool ControlsMotion();  // +0x80
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v3a();
    virtual bool Moving();  // +0xec
    int pad;
    Type* type;
    void Transition(int state,int variant);
    void Override(int state,int mode);
    int CurrentState();
};
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct HandleEntry { Controller* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Controller* Resolve(const unsigned& id) {
    volatile HandleEntry* source = g_HandleTable + (id & 0xffff);
    Controller* object = source->obj;
    unsigned tag = source->tag;
    volatile HandleEntry entry;
    entry.obj = object;
    unsigned handle = id;
    entry.tag = tag;
    unsigned __int64 a = entry.tag, b = handle;
    return a == b ? entry.obj : 0;
}
__forceinline void PlayState(Controller* c,int state,int variant) { if (c) c->Transition(state,variant); }
__forceinline void PlayOverride(Controller* c,int state,int mode) { if (c) c->Override(state,mode); }
struct Audio { void Set(const wchar_t*,float,void*); };
extern Audio* g_audio;
struct Team {
    int key;
    int Compare(const Team&);
};
struct User { char pad[0x80]; Team team; };
struct UserList { User* Find(const unsigned&); };
struct Local { char pad[0x20]; unsigned id; };
extern Local* g_local;
extern UserList* g_users;
struct Session { char pad[0x60]; int mode; };
extern Session* g_session;
struct Queue { void Push(void (*)(),void*); };
struct Game { char pad[0x1c]; Queue* queue; };
extern Game* g_game;
void UpdateVisibility();

struct Order {
    virtual void v0(); virtual void v1(); virtual void Post();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Init(int,void*,void*,int,int,int,int,int,int);
    virtual void v7(); virtual void v8(); virtual void SetUp(const Vec3&);
    char pad[0x80];
    int color;
    char tail[0x78];
    Order(const Pair&,const Kind&,int,int,const Matrix*,int,int,void (*)());
    static void* operator new(unsigned size);
    static __forceinline void* operator new(unsigned size, void* heap) {
        void* p = Mem_AllocWithTlsHeap(size,heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, void* heap) { Mem_FreeOrRelease(p,heap); }
    static void operator delete(void* p) { Mem_FreeOrRelease(p,g_heap); }
};

__forceinline void Expire(volatile unsigned& mask, double* times, int count) {
    for (int i=0; i<count; ++i) {
        unsigned bit = 1u << i;
        unsigned bits = mask;
        if (bits & bit) {
            double age = g_clock->time - times[i];
            if (age > 0.25) mask = bits & ~bit;
        }
    }
}
__forceinline bool Tick(float& elapsed, float duration, float dt) {
    return duration != 0.0f && (elapsed += dt) >= duration;
}
__forceinline int LandingVariant(int mode) {
    int value = 1;
    switch (mode) {
    case 1: value=28; break;
    case 4: value=36; break;
    case 5: value=34; break;
    case 7: value=39; break;
    case 6: value=8; break;
    }
    return value;
}
__forceinline float Clamp(float f,float low,float high) {
    return f < low ? low : (f > high ? high : f);
}
__forceinline bool Near(float a,float b) {
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= 0.1f;
}
namespace sr {
#pragma pack(push,4)
struct Biped {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual int Target();  // +0x98
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a();
    virtual void v2b();
    virtual void vf2C(Frame*);  // +0xb0
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36();
    virtual void SetMode(int,int);  // +0xdc
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d();
    virtual bool UseAlternateMotion();  // +0x138
    virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a();
    virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e();
    virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66();
    virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a();
    virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e();
    virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a();
    virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e();
    virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82();
    virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86();
    virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a();
    virtual void v8b(); virtual void v8c();
    virtual void UpdateMode();  // +0x234
    virtual void v8e(); virtual void v8f();
    virtual void UpdateMovement(float);  // +0x240
    char pad4[0x28 - 0x4];
    unsigned flags;  // +0x28
    char pad2c[0x60 - 0x2c];
    Ref ref;  // +0x60
    char pad64[0x78 - 0x64];
    int mode;  // +0x78
    char pad7c[0x80 - 0x7c];
    Team team;  // +0x80
    char pad84[0x354 - 0x84];
    unsigned* primary;  // +0x354
    char pad358[0x364 - 0x358];
    int index;  // +0x364
    char pad368[0x3d4 - 0x368];
    float yaw;  // +0x3d4
    char pad3d8[0x498 - 0x3d8];
    int style;  // +0x498
    char pad49c[0x7fc - 0x49c];
    unsigned* secondary;  // +0x7fc
    char pad800[0x80c - 0x800];
    float weight;  // +0x80c
    Meter meter;  // +0x810
    char pad820[0x8c4 - 0x820];
    bool gliding;  // +0x8c4
    char pad8c5[0x8c8 - 0x8c5];
    float airTime;  // +0x8c8
    char pad8cc[0x984 - 0x8cc];
    float ratio;  // +0x984
    char pad988[0x9ac - 0x988];
    unsigned maskA;  // +0x9ac
    double timesA[17];  // +0x9b0
    unsigned maskB;  // +0xa38
    char pada3c[0xa40 - 0xa3c];
    double timesB[20];  // +0xa40
    unsigned maskC;  // +0xae0
    char padae4[0xae8 - 0xae4];
    double timesC[20];  // +0xae8
    char padb88[0xc18 - 0xb88];
    float elapsedA, durationA;  // +0xc18
    Matrix lastTransform;  // +0xc20
    char padc50[0xc6c - 0xc50];
    Vec3 velocity;  // +0xc6c
    char padc78[0xc84 - 0xc78];
    Six motion;  // +0xc84
    char padc9c[0xccc - 0xc9c];
    float softTime, landingTime;  // +0xccc
    float initialLandingTime;  // +0xcd4
    char padcd8[0xcdc - 0xcd8];
    float delay;  // +0xcdc
    char padce0[0xcec - 0xce0];
    int pending;  // +0xcec
    bool climbing;  // +0xcf0
    char padcf1[0xcf2 - 0xcf1];
    bool fast;  // +0xcf2
    char padcf3[0xcfc - 0xcf3];
    bool grounded, wasGrounded;  // +0xcfc
    char padcfe[0xd08 - 0xcfe];
    float durationB, elapsedB;  // +0xd08
    char padd10[0xd34 - 0xd10];
    float peak;  // +0xd34
    bool alignmentSet;  // +0xd38
    char padd39[0xd50 - 0xd39];
    Kind groundKind, climbKind;  // +0xd50
    Vec3 impact;  // +0xd58
    Vec3 lastImpact;  // +0xd64
    char padd70[0xdf8 - 0xd70];
    float stepTime;  // +0xdf8
    char paddfc[0xf90 - 0xdfc];
    unsigned owner;  // +0xf90

    bool TestFlag(unsigned shift) const { return ((flags >> shift) & 1) != 0; }
    bool BelowThreshold(Config*);
    void BaseUpdate(Frame*);
    void HandleState(Config*);
    void TickState(float);
    __declspec(noinline) bool Airborne() { return grounded == 0; }
    void Alternate(float,const Matrix&);
    void CorrectMotion(Config*,float);
    void Move(float);
    void GetSpeed(float*,float*,float*,float*,float*,int);
    bool GroundActive(Config*);
    bool IsActive();
    bool BlendImpact(const Vec3&,Config*);
    void TickOrder(float);
    void TickCamera(float);
    void TickAnimation(float);
    void TickTimers(Frame*,float);
    void TickScene(Frame*,float);
    void TickStates(Frame*,float);
};
#pragma pack(pop)

// FUNCTION: 007b97d0
void Biped::vf2C(Frame* frame) {
    Info* info = frame->info;
    Config* cfg = frame->config;
    lastTransform = info->mat;
    Expire(maskA,timesA,17);
    Expire(maskB,timesB,20);
    Expire(maskC,timesC,20);
    switch (mode) {
    case 2:
        if (!BelowThreshold(cfg)) SetMode(5,0);
        else SetMode(8,0);
        break;
    }
    BaseUpdate(frame);
    if (!TestFlag(8)) return;
    float dt = (float)g_clock->dt;
    if (fabsf(dt) <= g_epsilon) return;
    HandleState(cfg);
    TickState(dt);
    if (Tick(elapsedA,durationA,dt)) durationA = 0.0f;
    if (Tick(elapsedB,durationB,dt)) durationB = 0.0f;
    Meter* m = &meter;
    if (!meter.Done()) {
        m->Tick(dt);
        float v = m->value; weight = v;
    }
    if (softTime > 0) {
        softTime -= dt;
        if (BelowThreshold(cfg) || softTime < 0) softTime = 0;
    }
    if (landingTime > 0) {
        landingTime -= dt;
        if (BelowThreshold(cfg) || landingTime < 0) landingTime = 0;
    }
    if (delay > 0) {
        delay -= dt;
        pending = 0;
    }
    if (airTime > 0) airTime -= dt;

    __declspec(align(16)) Matrix transform = info->mat;
    __declspec(align(16)) Vec3 world;
    // Both tests read the same flag at 0xcfc. SetEuler only changes the local matrix.
    if (Airborne()) transform.rotate(world,velocity);
    transform.SetEuler(Vec3(0,yaw,0));
    if (Airborne()) transform.unrotate(velocity, world);
    motion.Copy(g_defaultMotion);
    wasGrounded = grounded;
    if (UseAlternateMotion()) {
        Alternate(dt,transform);
    } else {
        Controller* ctrl = Resolve(owner);
        if (!ctrl || !ctrl->ControlsMotion()) CorrectMotion(cfg,dt);
        UpdateMovement(dt);
        if (mode == 4) UpdateMode();
        else Move(dt);
    }

    Audio* audio = g_audio;
    if (audio) {
        float base, b,c,d,e;
        GetSpeed(&base,&b,&c,&d,&e,0);
        float speed = velocity.length();
        base = Clamp(base,6.0f,8.0f);
        float q = speed/base;
        float amount = q*0.25;
        if (amount < 0.0f) amount = 0.0f; else if (amount > 1.0f) amount = 1.0f;
        if (grounded) {
            audio->Set(L"groundSpeed",amount,this);
            audio->Set(L"airSpeed",0,this);
            audio->Set(L"glideSpeed",0,this);
            peak = 0.0f;
            if (!alignmentSet) {
                unsigned id = g_local->id;
                User* user = g_users->Find(id);
                if (user) {
                    if (user->team.Compare(team)==1) audio->Set(L"alignment",1,this);
                    else audio->Set(L"alignment",0,this);
                    alignmentSet = true;
                }
            }
        } else if (gliding) {
            audio->Set(L"groundSpeed",0,this);
            audio->Set(L"airSpeed",0,this);
            audio->Set(L"glideSpeed",amount,this);
        } else {
            if (amount > peak) peak = amount;
            audio->Set(L"groundSpeed",0,this);
            audio->Set(L"airSpeed",amount,this);
            audio->Set(L"glideSpeed",0,this);
            audio->Set(L"maxAirSpeed",peak,this);
        }
    }

    if (grounded && GroundActive(cfg)) {
        airTime = 0;
        Controller* ctrl = Resolve(owner);
        int smode = g_session->mode;
        if (smode == 1 && ctrl && ctrl->type->IsA(g_playerType) &&
            (ctrl->Moving() || climbing)) {
            Vec3 v;
            v.x = velocity.x; v.y = velocity.y; v.z = velocity.z;
            if (!climbing) v.y = 0;
            bool moving = !Near(v.x,g_epsilon) || !Near(v.y,0.0f) || !Near(v.z,g_epsilon);
            if (moving) {
                float len = v.length();
                float scale = fast ? cfg->fastSpeed : climbing ? cfg->climbSpeed : cfg->walkSpeed;
                float t = len/scale;
                if (t < 0.0f) t = 0.0f; else if (t > 1.0f) t = 1.0f;
                float e = cfg->stepInterval->Evaluate(t);
                if (stepTime >= e) {
                    if (!(cfg->stepEvent == g_NoTeam) && !(ratio >= 1.0f)) {
                        Order* event;
                        if (climbing)
                            event = new Order(cfg->stepEvent,climbKind,3,0,0,0,0,Entity_CloneFromTemplate);
                        else
                            event = new Order(cfg->stepEvent,groundKind,3,0,0,0,0,Entity_CloneFromTemplate);
                        event->Init(0,this,this,0,0,0,0,1,0);
                        event->color = team.key;
                        event->Post();
                    }
                    stepTime = 0;
                    _ReadWriteBarrier();
                } else stepTime = stepTime + dt;
            } else stepTime = 0;
        }

        if (IsActive()) {
            if (impact.y < -5.0f) {
                lastImpact = impact;
                Controller* main = Tn(Resolve(primary[index]));
                Controller* volatile other = Tn(Resolve(secondary[index]));
                int variant = LandingVariant(style);
                bool full = ratio >= 1.0f;
                bool blended = false;
                if (-impact.y > cfg->hard && !full) {
                    PlayState(main,52,variant);
                    PlayOverride(other,20,1);
                    float ht = cfg->hardTime; landingTime = ht; initialLandingTime = ht;
                    blended = BlendImpact(impact,cfg);
                } else if (-impact.y > cfg->medium && !full) {
                    PlayState(main,52,variant);
                    PlayOverride(other,20,1);
                    float t = (-impact.y - cfg->medium)/cfg->hard;
                    initialLandingTime = landingTime = (1.0f-t)*cfg->mediumTime + t*cfg->hardTime;
                    blended = BlendImpact(impact,cfg);
                } else {
                    PlayState(main,53,variant);
                    PlayOverride(other,21,1);
                    softTime = 0.5f;
                }
                if (!blended && !(cfg->landingEvent == g_NoTeam)) {
                    Order* event = new (g_heap) Order(cfg->landingEvent,groundKind,3,0,J_(&ref.Get()->mat),0,0,Entity_CloneFromTemplate);
                    event->Init(Target(),this,this,0,0,0,0,1,0);
                    event->color = team.key;
                    event->SetUp(Vec3::Up());
                    event->Post();
                }
                impact = Vec3::Zero();
            }
            Controller* anim = Resolve(primary[index]);
            if (anim && anim->CurrentState()==43)
                anim->Transition(53,LandingVariant(style));
        }
    }
    TickOrder(dt);
    TickCamera(dt);
    TickAnimation(dt);
    TickTimers(frame,dt);
    TickScene(frame,dt);
    TickStates(frame,dt);
    g_game->queue->Push(UpdateVisibility,this);
}
}
