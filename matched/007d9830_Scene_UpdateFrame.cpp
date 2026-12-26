// STATUS: MATCH
// DOES: [Characters] Per-frame update of what a character can do: essence, hardened skin, sparks, health that comes back or runs out, fading in after the start.
// NAME: sr::Biped::UpdateAbilities
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

void __stdcall Ordinal_5020(unsigned int a, int b, float* c);
struct PVal {
    unsigned int key;
    unsigned char flag;
    char pad_5[0x7];
    unsigned int a;
    int b;
    unsigned int enc;
    __forceinline float Get() {
        float r;
        if (flag != 0) { float v; Ordinal_5020(a, b, &v); r = v; }
        else { unsigned e = enc; unsigned k = key; *(unsigned int*)&r = (~e & k) | (~k & e); }
        return r;
    }
};
struct P2 { int x, y; };
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Event8eb190 {
    P2 a;
    P2 b;
    Vec3 u;
    Vec3 v;
    float f28;
    int i2c;
    int i30;
    float f34;
    float f38;
    int pad3c;
    char c40;
    char c41;
    char c42;
    char c43;
    float f44;
    int i48;
    float f4c;
    Event8eb190();                    // 0x8eb190
};
const Vec3* Singleton_GetGlobalTable();   // 0x4a0620
float Rand01();                           // 0x4662a0
struct Actor {
    char pad_0[0x6c0];
    float f6c0, f6c4, f6c8, f6cc, f6d0;
    char pad_6d4[4];
    int x6d8;
    char pad_6dc[0x9c9 - 0x6dc];
    bool b9c9, b9ca;
};
struct Ctx { char pad_0[8]; Actor* actor; };
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;              // 0x126deec
struct Glob { char pad_0[0x10d]; bool b10d; };
extern Glob* g_glob;                // 0x1279074

struct Scene {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(f0) V4(f1) V4(f2) virtual void g0();
    virtual void SetColor(Vec4* c);                     // +0x174
    V16(h) virtual void i1();
    virtual void SendEvent(Actor* a, Event8eb190* ev);        // +0x1bc
    V16(j) V16(k) V16(l) V4(n0) V4(n1) virtual void n2(); virtual void n3();
    virtual void SendEventF(Actor* a, Event8eb190* ev, float f);   // +0x2a8
    char pad_8[0x284 - 8];
    PVal v284;
    PVal v29c;
    char pad_2b4[0x339 - 0x2b4];
    bool b339;
    char pad_33a[0x342 - 0x33a];
    bool b342;
    char pad_343[0x894 - 0x343];
    float f894;
    char pad_898[0x8c4 - 0x898];
    bool b8c4;
    char pad_8c5[0x8cc - 0x8c5];
    int i8cc;
    bool b8d0;
    char pad_8d1[3];
    float f8d4;
    char pad_8d8[0x8e8 - 0x8d8];
    bool b8e8;
    char pad_8e9[0x900 - 0x8e9];
    int i900;
    char pad_904[0x905 - 0x904];
    bool b905;
    char pad_906[0x984 - 0x906];
    float f984;
    char pad_988[0xb90 - 0x988];
    double db90;
    char pad_b98[0xbb8 - 0xb98];
    bool bbb8;
    char pad_bb9[0xcfc - 0xbb9];
    bool bcfc;
    char pad_cfd[0xd50 - 0xcfd];
    int id50;

    bool IsStandardType(int* v);            // 0x7d1300
    void Toggle(Actor* a, int k);           // 0x7d9270
    void UpdateTimedEffects(float dt);      // 0x7d61e0
    void UpdateDecayTimers(float dt);       // 0x7d3de0
    bool IsBelowThreshold(Actor* a);        // 0x8dc7e0
    void RenderUpdate(Actor* a);            // 0x7d1660
    void Dispatch74();                      // 0x7d8150
    bool GetFlagByte2C();                   // 0x7d88a0
    bool GetStateByte2C();                  // 0x7d91f0
    void TickTimers(Actor* a, float dt);    // 0x7d3160
    bool IsActiveOrGlobalFlag();            // 0x7afa30
    bool CheckThresholdActive(Actor* a);    // 0x8dc880
    void Fn7ab080(int* p);                  // 0x7ab080
    const Vec4* GetSharedVec4();            // 0x7aff60
    const Vec3* FindFreeSlot3();            // 0x940d30
    void NotifyFourSlots(Vec4* c);          // 0x7afee0
    void UpdateFrame(Ctx* ctx, float dt);
    __forceinline bool NeedToggle(int v) { return b8d0 && !IsStandardType(&v); }
};

// FUNCTION: 007d9830
void Scene::UpdateFrame(Ctx* ctx, float dt)
{
    int u = id50;
    f8d4 = f8d4 - dt;
    Actor* a = ctx->actor;
    if (NeedToggle(J_(u))) Toggle(a, 0);
    UpdateTimedEffects(dt);
    UpdateDecayTimers(dt);
    if (!IsBelowThreshold(a)) RenderUpdate(a);
    else if (f984 > (double)0.05f) Dispatch74();
    if (bcfc) i8cc = 0;
    b8e8 = GetFlagByte2C();
    b8c4 = GetStateByte2C();
    if (f984 > (double)0.05f) b342 = false;
    else b342 = true;
    TickTimers(a, dt);
    Glob* g = g_glob;
    if (IsActiveOrGlobalFlag() || g->b10d) b339 = false;
    float lim = v29c.Get();
    if (CheckThresholdActive(a) && a->f6c0 != 0.0f && !(f984 > (double)0.05f)) {
        if (a->f6c0 > 0.0f) {
            float m = a->f6d0;
            float cap = m == 0.0f ? lim : ((double)lim < (double)m ? lim : m);
            float cur = v284.Get();
            if (cap > cur && a->f6c4 + db90 < g_clock->now) {
                float s1 = a->f6c8 * dt;
                float s2 = a->f6c0 * dt;
                Event8eb190 ev;
                ev.f28 = s2;
                SendEventF(a, &ev, s1);
            }
        } else if (!a->b9ca || (!b905 && !bbb8)) {
            float amt = -a->f6c0 * dt;
            Event8eb190 ev;
            ev.f28 = amt;
            ev.i2c = 0x14;
            ev.u = *Singleton_GetGlobalTable();
            float x = Rand01() * 2.0 - 1.0;
            float z = Rand01() * 2.0 - 1.0;
            ev.v = Vec3(x, 1.0f, z);
            ev.i30 = 0;
            ev.f34 = 0.0f;
            SendEvent(a, &ev);
        }
    }
    if (CheckThresholdActive(a) && b339 && f894 <= 0.0f) {
        Fn7ab080(&a->x6d8);
        f894 = a->f6cc;
    }
    f894 = f894 - dt;
    if (a->b9c9) {
        Vec4 c = *GetSharedVec4();
        if (c.w != 1.0f) {
            float t = (float)(g_clock->now - db90) * 3.0;
            if (t > 1.0f) t = 1.0f;
            c.w = t;
            SetColor(&c);
            const Vec3* p = FindFreeSlot3();
            c.x = p->x; c.y = p->y; c.z = p->z;
            c.w = t;
            NotifyFourSlots(&c);
        }
    }
    i900 = 0x14;
}
