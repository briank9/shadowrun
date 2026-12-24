// STATUS: 98.0% left: owner copy before the null test (@40), duration clamp (@133-140) and charge ?: (@161, zero shares xmm3). 'duration = duration < 0 ? 0 : duration' gives the exact clamp, but then the sizes no longer cancel and the score drops
// DOES: [Weapons] Updates a weapon each tick: spin and charge timers and their start, ready and end effects, the weaponCharge sound parameter, the charge shown on the models, the rotation, and the stored status value from the movement and angle curves (value name unknown).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// Update event timers, charge, model rotation and curve-driven status.
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(const unsigned& h) {
    volatile HandleEntry* q = J_(&g_HandleTable[h & 0xffff]);
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

void __stdcall Ordinal_5020(unsigned int, unsigned int, unsigned int*);
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);

union FU { float f; unsigned u; };
__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
__forceinline unsigned Bits(float f) { FU c; c.f = f; return c.u; }
struct SecureFloat {
  unsigned int key;        // +0x00
  bool secure;             // +0x04
  char pad_5[0x7];
  unsigned int blobA;      // +0x0c
  unsigned int blobB;      // +0x10
  unsigned int masked;     // +0x14
  float Get() {
    if (secure) {
      float v;
      Ordinal_5020(blobA, blobB, (unsigned int*)&v);
      return v;
    }
    union { unsigned int u; float f; } r;
    r.u = (~key & masked) | (~masked & key);
    return r.f;
  }
  void Set(float v) {
    if (secure) {
      Ordinal_5021(blobA, blobB, Bits(v));
      return;
    }
    masked = Enc(Bits(v), key);
  }
};

struct Clock { char pad[0x40]; double dt; };
extern Clock* g_clock;
struct Net { char pad[0x10d]; bool enabled; };
extern Net* g_net;
struct Type { bool Tree_IsAncestorOf(Type*); };
extern Type* g_modelType;
struct Model {
    char pad[8];
    Type* type;
    char padc[0x1dc-12];
    float charge;
};
struct State {
    char busy;
    char pad[11];
    int Lookup();
    void ResetStateFlags(int);
};
struct ActorConfig { char pad[0x4f0]; float walkSpeed; };
struct ConfigRef { int h; ActorConfig* Get(); };
#define VF4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define VF16(n) VF4(n##0) VF4(n##1) VF4(n##2) VF4(n##3)
struct Actor {
    VF16(a) VF16(b) VF16(c) VF16(d) VF4(e) VF4(f)
    virtual float Speed(); // 0x120
    virtual void v49(); virtual void v4a(); virtual void v4b();
    VF16(g) VF16(h) VF16(i) VF16(j) VF4(k) VF4(l)
    virtual void Update(ActorConfig*); // 0x250
    char pad4[0x18];
    ConfigRef config;
    char pad20[0x832 - 0x20];
    bool updating;
    char pad833[0xcfc - 0x833];
    bool grounded;
    bool IsEligibleAction();
    bool QueryAirOrSpecialState();
};
struct Audio { void SetRtpcIfEnabled(const wchar_t*, float, Actor*); };
extern Audio* g_audio;
struct Curve {
    VF4(a) VF4(b)
    virtual void v8(); virtual void v9(); virtual void va();
    virtual float Evaluate(float);
};
struct Config {
    char pad[0x370];
    float lower, upper, activeRate, idleRate, duration;
    char pad384[0x3fc - 0x384];
    float riseRate, stateBonus, timedBonus, specialBonus, airBonus;
    int pad410;
    Curve* bySpeed;
    int pad418[2];
    Curve *byAngle, *fallback;
    char pad428[0x500 - 0x428];
    float delay, recovery, rotation;
    char pad50c[0x530 - 0x50c];
    Pair startEvent, readyEvent, endEvent;
};
struct Tick { int pad[2]; Config* config; };
struct History {
    float* values;
    int count;
    int pad8[2];
    int index;
    float Sum(float);
    float Average() { return Sum(0.0f) / count; }
    void Push(const float& value) {
        int slot = index;
        values[slot] = value;
        int next = slot + 1;
        index = next == count ? 0 : next;
    }
};
namespace sr {
struct Object;
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Send(int a, Object* b, Object* c, int d, int e, int f, int g, int h, int i);
  char pad_4[0xfc];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, int m, State* b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);       // 0x71e280
  static void operator delete(void* p);
};

struct Object {
    VF16(a) VF4(b)
    virtual void v14(); virtual void Expire();
    virtual void v16(); virtual void v17();
    VF16(c) VF4(d)
    virtual void vf2C(Tick*);
    virtual void v2d(); virtual void v2e(); virtual void v2f();
    VF4(e) virtual void v34(); virtual void v35(); virtual void v36();
    virtual void SetState(int, int);
    char pad4[0x60-4];
    unsigned model;
    char pad64[0x78-0x64];
    int state;
    char pad7c[0x35c - 0x7c];
    float charge;
    char pad360[0x398 - 0x360];
    float lifetime;
    Kind GetKind();
};
struct Weapon : Object {
    char pad39c[0x3f4 - 0x39c];
    unsigned model2;
    char pad3f8[0x423 - 0x3f8];
    bool active, pending;
    char pad425[4];
    bool track;
    char pad42a[2];
    bool updateTimer, resetTimer, ready;
    char pad42f[9];
    float remaining, carry;
    char pad440[12];
    unsigned actor;
    char pad450[8];
    float rate;
    char pad45c[0x478 - 0x45c];
    History history;
    SecureFloat status;
    float angle;
    int amount;
    char pad4ac[0x514 - 0x4ac];
    State durationState;
    float duration, delay, recovery;
    State startState, readyState, endState;
    float rotation;
    bool ShouldTriggerTimed();
    void UpdateFlagFromTimer(bool);
    bool HasValidHandle44C();
    int CallGetter448();
    int CallIfResolved();
    void vf2C(Tick*);
};
static inline float Clamp(const float& src, float low, float high) {
    float v;
    if (low < high) {
        v = src;
        if (v < low) v = low;
        else if (v > high) v = high;
    } else {
        v = src;
        if (v < high) v = high;
        else if (v > low) v = low;
    }
    return v;
}

static inline void ClampIn(float& v, float low, float high) {
    if (low < high) {
        if (v < low) v = low;
        else if (v > high) v = high;
    } else {
        if (v < high) v = high;
        else if (v > low) v = low;
    }
}

static inline float MaxH(float a, float b) { return a > b ? a : b; }
struct ActorRef { Actor* ptr; ActorRef(void* p) : ptr((Actor*)p) {} operator Actor*() const { return ptr; } Actor* operator->() const { return ptr; } };
static const float g_full = 1.0f;
// FUNCTION: 008929a0
void Weapon::vf2C(Tick* tick)
{
    float dt = (float)g_clock->dt;
    Config* cfg = tick->config;
    Actor* p = (Actor*)Resolve(actor);
    // Keep the resolved owner for later status checks across the update call.
    Actor* owner;
    if (p) owner = p;
    else owner = 0;
    if (owner && p->updating) {
        p->Update(p->config.Get());
    } else if (updateTimer) {
        updateTimer = false;
        if (remaining != 0.0f) {
            remaining -= carry + dt;
            if (remaining < 0.0f) {
                carry = -remaining;
                remaining = 0.0f;
            } else carry = 0.0f;
        }
    }
    if (active) rate += cfg->activeRate * dt;
    else rate += cfg->idleRate * dt;
    rate = Clamp(rate, cfg->lower, cfg->upper);
    if (duration != 0.0f) {
        duration = MaxH(0.0f, duration - dt);
        if (duration == 0.0f) {
            if (resetTimer) {
                durationState.ResetStateFlags(1);
                resetTimer = false;
            } else duration = cfg->duration;
        }
    }

    charge = state == 5 || state == 6 || (state == 2 && active) ? 1.0f : 0.0f;
    if (owner && !owner->IsEligibleAction()) charge = 0.0f;
    if (ShouldTriggerTimed()) charge = 1.0f;

    if (delay != 0.0f) {
        int current = startState.Lookup();
        delay -= dt;
        if (delay <= 0.0f) {
            delay = 0.0f;
            ready = true;
            startState.ResetStateFlags(0);
        } else if (!current && !startState.busy && !(cfg->startEvent == g_NoTeam)) {
            OrderFormsrEvent* event = new OrderFormsrEvent(cfg->startEvent, GetKind(), 3, 0, 0, &startState, 0, Order_Callback);
            event->Send(0, this, this, 0, 0, 0, 0, 1, 0);
            event->Post();
        }
        charge = (cfg->delay - delay) / cfg->delay;
    }
    if (ready) {
        int current = readyState.Lookup();
        char busy = readyState.busy;
        if ((!busy & !current) && !(cfg->readyEvent == g_NoTeam)) {
            OrderFormsrEvent* event = new OrderFormsrEvent(cfg->readyEvent, GetKind(), 3, 0, 0, &readyState, 0, Order_Callback);
            event->Send(0, this, this, 0, 0, 0, 0, 1, 0);
            event->Post();
        }
    }
    if (recovery != 0.0f) {
        int current = endState.Lookup();
        recovery -= dt;
        if (recovery <= 0.0f) {
            recovery = 0.0f;
            endState.ResetStateFlags(0);
        } else if (!current && !endState.busy && !(cfg->endEvent == g_NoTeam)) {
            OrderFormsrEvent* event = new OrderFormsrEvent(cfg->endEvent, GetKind(), 3, 0, 0, &endState, 0, Order_Callback);
            event->Send(0, this, this, 0, 0, 0, 0, 1, 0);
            event->Post();
        }
        charge = recovery / cfg->recovery;
    }
    if (owner) {
        if (cfg->delay != 0.0f && g_audio)
            g_audio->SetRtpcIfEnabled(L"weaponCharge", charge, owner);
    } else if (active || pending) {
        UpdateFlagFromTimer(true);
        SetState(2, 0);
        ready = false;
        delay = 0.0f;
        recovery = 0.0f;
        startState.ResetStateFlags(0);
        readyState.ResetStateFlags(0);
        endState.ResetStateFlags(0);
        active = false;
        pending = false;
        amount = 0;
        charge = 0.0f;
    }
    Model* primary = (Model*)Resolve(model);
    if (primary && primary->type->Tree_IsAncestorOf(g_modelType)) primary->charge = charge;
    Model* secondary = (Model*)Resolve(model2);
    if (secondary && secondary->type->Tree_IsAncestorOf(g_modelType)) secondary->charge = charge;

    const float twoPi = 6.2831855f;
    if (cfg->rotation != 0.0f) {
        float speed = cfg->rotation * charge;
        rotation += speed * dt / 60.0f;
        while (rotation >= twoPi) rotation -= twoPi;
    }
    bool airborne = false;
    float t = 0.0f;
    float target;
    if (owner) {
        ActorConfig* def = owner->config.Get();
        airborne = !owner->grounded;
        target = owner->Speed();
        if (def->walkSpeed != 0.0f) t = target / def->walkSpeed;
    }
    _ReadWriteBarrier();
    ClampIn(t, 0.0f, 1.0f);
    target = 100.0f;
    if (cfg->bySpeed) target = cfg->bySpeed->Evaluate(t);
    t = angle / twoPi;
    t = Clamp(t, 0.0f, 1.0f);
    if (track) {
        if (cfg->byAngle) {
            history.Push(cfg->byAngle->Evaluate(t));
            target -= 100.0f - history.Average();
        } else if (cfg->fallback) {
            history.Push(cfg->fallback->Evaluate(t));
            target -= 100.0f - history.Average();
        }
    }
    if (state == 7) target += cfg->stateBonus;
    else if (owner) {
        if (owner->QueryAirOrSpecialState()) target += cfg->specialBonus;
        else if (ShouldTriggerTimed()) target += cfg->timedBonus;
    }
    if (airborne) target += cfg->airBonus;
    if (target < 0.0f) target = 0.0f;
    else if (target > 100.0f) target = 100.0f;
    float value = status.Get();
    if (target > value) {
        value += cfg->riseRate * dt;
        if (value > target) value = target;
    } else value = target;
    status.Set(value);

    if (!HasValidHandle44C() && (float)CallGetter448() > 0.0f && !CallIfResolved()) {
        if (g_net->enabled) {
            lifetime -= dt;
            if (lifetime < 0.0f) Expire();
        }
    } else lifetime = 8.0f;
    Object::vf2C(tick);
}
}
