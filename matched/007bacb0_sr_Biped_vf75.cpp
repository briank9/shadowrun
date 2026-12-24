// STATUS: 92.3% 1319 of 1325 bytes; player lookup fixed by paired joins J_(src->count) + J_((unsigned)&players[i]), lock dtor J_(g_manager); left: constant 1 not held in ebx across the guard block and static init (or [guard],ebx)
// DOES: [Characters] Sets up a character after its form or owner changed: refreshes its state and offsets, tells the owning player, starts the effect attached to the character's parameters and updates its model and animation. (what triggers it is unknown)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#define V4(s) virtual void s##a(); virtual void s##b(); virtual void s##c(); virtual void s##d();
#define V16(s) V4(s##a) V4(s##b) V4(s##c) V4(s##d)

struct Key {
    int a, b;
    bool IsNull() const volatile;
    bool operator==(const Key& k) const { return a == k.a && b == k.b; }
};
extern Key g_nullKey;                              // 0x1277b08
inline bool Key::IsNull() const volatile { return a == g_nullKey.a && b == g_nullKey.b; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    explicit Vec3(float f) : x(f), y(f), z(f) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
extern const float g_zero;                         // 0xf1b18c
inline const Vec3& Zero() { static Vec3 v(g_zero); return v; }

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = tag;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Type { bool IsA(Type*); };                   // 0x488ca0
extern Type* g_modelType;                          // 0x127932c
extern Type* g_animType;                           // 0x1959e94
struct Mat { Vec3 m[4]; };
struct Model {
    char pad_0[8];
    Type* type;
    char pad_c[0x90 - 0xc];
    Mat matrix;
    void AddPair(int, const Key&);                  // 0x513010
    const Vec3& Position() const { return matrix.m[2]; }
};
struct ModelRef {
    unsigned h;
    Model* Get();                              // 0x4ce200
    __forceinline Model* ResolveModel() { return (Model*)Resolve(&g_HandleTable[h & 0xffff], h); }
};

namespace sr { struct VTV; }
struct Kind { int v; Kind(); Kind(const Kind&); };
void __cdecl Order_Callback();                     // 0x7fc340
struct OrderFormsrEvent {
    virtual void v00(); virtual void v01();
    virtual void Post(); // +0x8
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void SetTarget(int, sr::VTV*, sr::VTV*, int, int, int, int, int, int); // +0x18, ret 0x24
    char pad_4[0x80];
    int color;
    char pad_88[0x78];
    OrderFormsrEvent(const Key&, const Kind&, int, int, const Mat&, int, int, void (__cdecl*)()); // 0x7f9f50
    static void* operator new(unsigned size);       // 0x71e280
    static void operator delete(void*);
};
struct Connection { int GetId(); };                // 0x539d90
Connection* Connect_EnsureInitAndGet();            // 0x53cfe0
struct Player {
    V16(v00) V16(v10) V4(v20) V4(v24)
    V4(v28) virtual void v2c();
    virtual void Notify(int, float); // +0xb4
};
struct PlayerRef { Player* Get(); unsigned h; };   // 0x4dbae0
struct Source {
    V16(v00) virtual void v10(); virtual void v11(); virtual void v12();
    virtual bool HasPlayers(); // +0x4c
    V4(v14) V4(v18) V4(v1c)
    virtual bool Enabled(); // +0x80
    V16(v21) V4(v31) V4(v35) virtual void v39();
    virtual void Refresh(); // +0xe8
    char pad_4[0x108 - 4];
    int count;
    int pad_10c;
    PlayerRef* players;
    char pad_114[0x248 - 0x114];
    int index;
    bool HasIndex() const { return index >= 0; }
};
struct Game { char pad[0x29b]; bool suppress; };
extern Game* g_game;                                // 0x127905c
struct Params {
    char pad_0[0x490];
    Key effect;
    char pad_498[0x5ac - 0x498];
    float low;
    char pad_5b0[0x788 - 0x5b0];
    Key key788, key790;
    char pad_798[0x9c9 - 0x798];
    bool f9c9;
};

struct Sync { void Enter(); void Leave(); };        // 0xbbb660 / 0xbbb6a0
struct Manager { char pad[0x130]; Sync sync; };
extern Manager* g_manager;                          // 0x12790c4
struct Guard {
    Guard() { g_manager->sync.Enter(); }
    ~Guard() { J_(g_manager)->sync.Leave(); }
};
struct AnimData { void* Lookup(); };                // 0x5bf270
struct Anim {
    V4(v00) V4(v04) V4(v08) virtual void v0c();
    virtual void v0d(); virtual void v0e();
    virtual void Update(Manager*, int); // +0x3c
    int pad_4;
    Type* type;
    char pad_c[8];
    AnimData data;
    void SetPose(int);                              // 0x8c9b10
};

namespace sr {
struct VTV {
    void vf75(int);                                // 0x8e34c0
    V16(v00) V16(v10) V4(v20) virtual void v24();
    virtual void v25();
    virtual int MakeTarget(); // +0x98, the other eight pushes belong to SetTarget
    V16(v27)
    virtual void SetState(int, bool); // +0xdc
    V16(v38) V16(v48) V16(v58) V16(v68)
    V16(v78) V16(v88) V4(v98) V4(v9c)
    virtual void va0(); virtual void va1(); virtual void va2();
    virtual void Refresh(); // +0x28c
    V16(va4) V4(vb4) V4(vb8) virtual void vbc();
    virtual float vfBD(); // +0x2f4
};
struct Biped : VTV {
    char pad_4[0x1c - 4];
    unsigned params;
    char pad_20[0x60 - 0x20];
    ModelRef model;
    char pad_64[0x80 - 0x64];
    int color;
    char pad_84[0xa0 - 0x84];
    unsigned anim;
    int pad_a4;
    float fa8;
    char pad_ac[0x340 - 0xac];
    bool f340;
    char pad_341[0x3b8 - 0x341];
    Vec3 offset;
    char pad_3c4[0x904 - 0x3c4];
    bool f904;
    char pad_905[0x988 - 0x905];
    bool f988, f989;
    char pad_98a[0xc10 - 0x98a];
    float start, target, elapsed, duration;
    char pad_c20[0xccc - 0xc20];
    Vec3 delta;
    char pad_cd8[0xdd4 - 0xcd8];
    Vec3 savedPosition, savedOffset;
    char pad_dec[0xf90 - 0xdec];
    unsigned source;

    int GetPlayerIndex();                          // 0x7adea0
    Kind MakeKind();                               // 0x8de190
    void QueueProjectileChanges(Params*, bool);     // 0x941020
    void Toggle(Params*, bool);                    // 0x7d9270
    void UpdateAlertState(bool);                   // 0x7d90e0
    void UpdateState();                            // 0x93f770
    void CallBoth();                               // 0x7b6800
    void UpdateSmoothedOffset(Params*, const Vec3&); // 0x7b17f0
    void vf75(int);
};

// FUNCTION: 007bacb0
void Biped::vf75(int arg)
{
    VTV::vf75(arg);
    Source* src = (Source*)Resolve(&g_HandleTable[source & 0xffff], source);
    if (src && src->Enabled()) {
        src->Refresh();
        if (src->HasPlayers()) {
            int i = GetPlayerIndex();
            Player* player = J_(src->count) > i ? (((PlayerRef*)J_((unsigned)&src->players[i])))->Get() : 0;
            if (player) {
                int id = Connect_EnsureInitAndGet()->GetId();
                player->Notify(id, 0.0f);
            }
        }
    }
    Model* m = model.ResolveModel();
    savedPosition = m->Position();
    savedOffset = offset;
    Params* p = (Params*)Resolve(&g_HandleTable[params & 0xffff], params);
    start = vfBD();
    target = p->low;
    duration = 0.5f;
    elapsed = elapsed > duration ? duration : elapsed;
    Refresh();
    QueueProjectileChanges(p, false);
    Toggle(p, false);
    UpdateAlertState(false);
    UpdateState();
    if (!p->f9c9) SetState(8, false);

    bool active = f988;
    if (active) {
        Game* game = g_game;
        bool suppress = false;
        if (src) {
            if (src->Enabled() && game->suppress) suppress = true;
            else suppress = src->HasIndex();
        }
        if (!suppress) {
            f340 = true;
            fa8 = 0.25f;
            f904 = true;
            if (!(p->effect == g_nullKey)) {
                Model* body = model.Get();
                const Mat& mat = body->matrix;
                OrderFormsrEvent* ev = new OrderFormsrEvent(p->effect, MakeKind(), 3, 0, mat, 0, 0, Order_Callback);
                ev->SetTarget(MakeTarget(), this, this, 0, 0, 0, 0, 0, 0);
                ev->color = color;
                ev->Post();
            }
        } else {
            f988 = false;
        }
    }
    if (f989) {
        Model* obj = model.Get();
        if (obj && obj->type->IsA(g_modelType)) {
            if (!(p->key790 == g_nullKey)) obj->AddPair(0x132, p->key790);
            if (!p->key788.IsNull()) obj->AddPair(0x131, p->key788);
        }
    }
    delta = Vec3(0.0f);
    Anim* a = (Anim*)Resolve(&g_HandleTable[anim & 0xffff], anim);
    if (a && a->data.Lookup()) {
        Guard guard;
        if (a->type->IsA(g_animType)) a->SetPose(1);
        a->Update(g_manager, 12);
    }
    CallBoth();
    UpdateSmoothedOffset(p, Zero());
}
}
