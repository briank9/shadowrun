// STATUS: MATCH
// DOES: [HUD] For a player with the resurrection magic: marks team mates in need of help with an icon, name and distance in metres; colour and icon depend on their state, and those who are bleeding out blink.
// NAME: sr::HUDResurrection::Draw
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    float Length() const;
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    ~WS() throw();                                              // 0x40114f
};
__declspec(noalias) void FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);   // 0x412400

struct TreeNode { bool IsAncestorOf(TreeNode* other); };       // 0x488ca0
extern TreeNode* g_bipedRoot;                                 // 0x19579e8

struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color& operator=(const Color& c) {
        r = c.r; g = c.g; b = c.b; a = c.a; return *this;
    }
};
struct Player {
    char pad[0x224];
    WS name;
};
struct Actor;
struct PlayerHandle { unsigned handle; Player* Get(); };
struct ActorHandle { unsigned handle; Actor* Get(); };
struct StateHandle { unsigned handle; void* Get(); };
struct Transform { char pad[0xb4]; Vec3 position; };
struct TransformHandle { unsigned handle; Transform* Get(); };
struct Team { bool Matches(const Team&); };
struct Ability { bool CanRevive(Actor*, Actor*, int); };
struct Actor {
    char pad0[8];
    TreeNode* node;
    char padc[0x1c-0xc];
    StateHandle state;
    char pad20[0x60-0x20];
    TransformHandle transform;
    char pad64[0x80-0x64];
    Team team;
    char pad81[0x2d8-0x81];
    bool down;
    char pad2d9[0x989-0x2d9];
    bool hidden;
    char pad98a[0xf90-0x98a];
    PlayerHandle player;
    Ability* Find(int);
    bool Grounded(void*);
    void Position(Vec3*, int);
};
struct PlayerFilter {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual bool Skip(Player*);
};
extern PlayerFilter* g_filter;
struct EntityNode { char pad[0x10]; ActorHandle actor; };
struct Cursor { EntityNode* node; void Next(); };
struct Iter;
struct Entities { int pad; EntityNode* end; int count; char lock[24]; void Enter(Iter*); };
extern Entities* g_entities;
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Iter {
    Entities* owner;
    Cursor cur;
    Iter() { cur.node = 0; owner = 0; }
    ~Iter() { LeaveCriticalSection(owner->lock); }
};
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
struct H1 { Actor* Get(); };
struct Camera { int Project(Vec3* in, Vec3* a, Vec3* b); };     // 0x541220

struct P {
    char pad_0[0x11c];
    H1 h;                   // +0x11c
    Camera* GetValueIfBelowLimit(int idx);                       // 0x6bb330
};
struct H0 { P* Get(); };                                         // 0x6f7fd0

struct Screen { Vec2 Map(const Vec2& in); };                     // 0x6f7f50
extern Screen* g_screen;                                         // 0x1942c18

struct Owner {
    char pad_0[0x460];
    H0 h;                   // +0x460
    void GetScaledVelocity(unsigned idx, WS* str, Vec2* out, float scale);           // 0x78ce90
    void Add(unsigned idx, Vec2* p, WS* str, void* a4, int mode, float f);         // 0x78d000
};

struct Sprite { void Draw(Vec2* pos, Owner* o, float z); };     // 0x8fdd00
struct SpriteVec {
    int pad_0;
    Sprite** begin;
    Sprite** end;
    int capacity;
    int GetCount();                                              // 0x8fcd10
};


namespace sr {
struct HUDElement {
    char pad_0[0xc];
    bool flag_0c;
    char pad_d[0xb];
    Owner* owner;           // +0x18
    void vf0F();            // 0x79cee0
};
struct HUDResurrection : HUDElement {
    char pad1c[0xb0-0x1c];
    Vec2 labelOffset, spriteOffset;
    char padc0[0x10];
    Color grounded, inactive, ready;
    float interval, maxDistance;
    SpriteVec groundedIcons, inactiveIcons, readyIcons;
    float remaining;
    double lastTime;
    bool blink;
    void vf0F();
};

// FUNCTION: 00906b20
void HUDResurrection::vf0F()
{
    HUDElement::vf0F();
    if (!flag_0c) return;

    double delta = lastTime;
    float dt;
    if (delta == 0.0) dt = 0.0f;
    else { delta = g_clock->now - delta; dt = (float)delta; }
    lastTime = g_clock->now;
    if (remaining > 0.0f) {
        remaining -= dt;
        remaining = remaining < 0.0f ? 0.0f : remaining;
    } else if (remaining == 0.0f && interval > 0.0f) {
        blink = !blink;
        remaining = interval;
    }

    P* p = owner->h.Get();
    if (!p) return;
    Actor* self = p->h.Get();
    if (!self) return;
    Ability* ability = self->Find(6);
    if (!ability) return;
    const Transform* ownTransform = self->transform.Get();
    Vec3 origin;
    origin.x = ownTransform->position.x;
    origin.y = ownTransform->position.y;
    origin.z = ownTransform->position.z;
    Camera* cam = p->GetValueIfBelowLimit(0);
    Screen* scr = g_screen;
    PlayerFilter* filter = g_filter;

    Entities* entities = g_entities;
    Iter it;
    entities->Enter(&it);
    EntityNode* end = it.owner->end;
    for (; it.cur.node != end; it.cur.Next(), end = it.owner->end) {
        Actor* actor = it.cur.node->actor.Get();
        if (!actor || !actor->node->IsAncestorOf(g_bipedRoot) || actor == self) continue;
        Player* who = actor->player.Get();
        if (who && filter->Skip(who)) continue;
        void* state = actor->state.Get();
        if (!actor->Grounded(state) && !(actor->down && blink)) continue;
        if (actor->hidden) continue;

        const Transform* transform = actor->transform.Get();
        Vec3 diff;
        diff.x = transform->position.x - origin.x;
        diff.y = transform->position.y - origin.y;
        diff.z = transform->position.z - origin.z;
        float distance = diff.Length();
        if (maxDistance != 0.0f && !(distance <= maxDistance)) continue;
        if (!self->team.Matches(actor->team)) continue;

        Vec3 world;
        actor->Position(&world, 0);
        Vec3 projected, clip;
        if (!cam->Project(&world, &clip, &projected)) continue;
        Player* player = actor->player.Get();
        if (!player) continue;
        Color color;
        SpriteVec* sprites;
        if (actor->Grounded(state)) {
            color = grounded;
            sprites = &groundedIcons;
        } else if (ability->CanRevive(actor, self, 0)) {
            color = ready;
            sprites = &readyIcons;
        } else {
            color = inactive;
            sprites = &inactiveIcons;
        }
        Vec2 r;
        r = scr->Map(Vec2(projected.x, projected.y));
        Vec2 pt;
        pt.x = spriteOffset.x + r.x;
        pt.y = spriteOffset.y + r.y;
        int n = sprites->GetCount();
        for (int k = 0; k < n; k++)
            sprites->begin[k]->Draw(&pt, owner, -1.0f);
        pt.x = labelOffset.x + r.x;
        pt.y = labelOffset.y + r.y;
        WS str;
        FormatWideStringAlloc(&str, L"%.1fm", distance);
        Vec2 size;
        owner->GetScaledVelocity(2, &str, &size, 1.0f);
        pt.y -= size.y;
        owner->Add(2, &pt, &str, &color, 0, 1.0f);
        owner->GetScaledVelocity(2, &player->name, &size, 1.0f);
        pt.y -= size.y - 4.0f;
        owner->Add(2, &pt, &player->name, &color, 0, 1.0f);
    }
}
}
