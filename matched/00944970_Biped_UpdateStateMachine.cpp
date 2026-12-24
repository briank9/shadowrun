// STATUS: MATCH
// DOES: [Weapons] Per-frame update of what a character carries: weapon changes, which weapons are visible, aim, and the throw when its time has come.
// NAME: sr::Biped::UpdateCarriedItems
#include <math.h>

#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> struct Handle {
    unsigned id;
    __forceinline T* Resolve() const {
        volatile HandleEntry* q = &g_HandleTable[id & 0xffff];
        void* obj = q->obj;
        unsigned tag = q->tag;
        volatile HandleEntry e;
        e.obj = obj;
        unsigned h = id;
        e.tag = tag;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = h;
        if (a == b) return (T*)e.obj;
        return 0;
    }
    T* Lookup() const;
};

struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float Dot(const Vec3& v) const { const Vec3* a = this; const Vec3* b = &v; return a->x * b->x + a->y * b->y + a->z * b->z; }
};

struct Projection { char pad0[0x40]; float aspect; };
struct Camera {
    char pad0[0x164];
    Projection* projections;
    void BuildPerspective(float zn, float zf, const float& fov, float aspect, int index); // 0x53eeb0
};
struct Settings { char pad0[0xa0]; float nearClip, farClip; };
Settings* GetSettings();                             // 0x716a40
struct View {
    V16(a) V1(b) V1(c) V1(d)
    virtual bool IsActive();                        // +0x4c
    char pad4[0x108 - 4];
    int count;
    int pad10c;
    Handle<Camera>* cameras;
};

struct Frame { char pad0[0x10]; float dt; };
struct AnimState {
    int PreviousIndex();                            // 0x4af700
    int ActiveIndex();                              // 0x4af810
    bool CanTransition();                           // 0x8c12f0
};
struct Biped;
struct Player { char pad0[0x9c8]; bool alternate; };
struct ItemInfo;
struct Item {
    char pad0[0x1c];
    Handle<ItemInfo> info;
    char pad20[0x78 - 0x20];
    int type;
    char pad7c[0x40c - 0x7c];
    bool pending;
    char pad40d[0x44c - 0x40d];
    Handle<Biped> owner;

    int GetSlotIndex(Biped*, Player*, ItemInfo*);   // 0x8886d0
    void SetMode(int mode, bool apply);              // 0x894fc0
    void DispatchByMode(Biped*, Player*, ItemInfo*); // 0x890e00
    float GetFov();                                 // 0x88a190
    void Update();                                  // 0x887970
    void SetTurnRate(float rate, bool active);      // 0x887a00
};
struct Actor { void RefreshState(); };              // 0x8d43e0
struct Group { Handle<Actor>* actors; int count; };
struct Network {
    void SendSync(Biped*, Item*, const Vec3&, Vec3); // 0x7207e0
};
extern Network* g_network;                          // 0x1279074

struct Biped {
    V16(a) V16(b) V4(c) V1(d) V1(e) V1(f)
    virtual bool IsDisabled();                      // +0x9c
    char pad4[0x1c - 4];
    Handle<Player> player;
    char pad20[0x368 - 0x20];
    bool busy;
    char pad369[0x3b8 - 0x369];
    Vec3 syncPosition;
    char pad3c4[0x833 - 0x3c4];
    unsigned char current, pending;
    char pad835[3];
    Handle<Item> slots[4];
    char pad848[0x86c - 0x848];
    Group* groups;
    int groupCount;
    float syncTimer;
    Handle<Item> syncItem;
    char pad87c[0xbd0 - 0x87c];
    Vec3 direction;
    int padbdc;
    Vec3 previousDir;
    char padbec[0xf90 - 0xbec];
    Handle<View> view;
    int padf94;
    int state;

    Handle<AnimState>* SelectAnimState();            // 0x964ba0
    void Transition();                              // 0x943700
    bool CheckHandleCode33();                       // 0x7adb30
    bool IsBlending();                              // 0x7aab70
    bool IsViewActive();                            // 0x7af7c0
    bool CanSwitch();                               // 0x7afa30
    void UpdateSpeedScale(int);                     // 0x9427d0
    Vec3 GetSyncPosition();                         // 0x9438d0
    Handle<Item>* GetSlot(unsigned char i) { return i < 4 ? &slots[i] : 0; }
    void UpdateStateMachine(const Frame* frame);
};

// FUNCTION: 00944970
void Biped::UpdateStateMachine(const Frame* frame)
{
    AnimState* anim = SelectAnimState()->Resolve();
    if (anim && pending != 7) {
        int prev = anim->PreviousIndex();
        int next = anim->ActiveIndex();
        if ((prev == 14 || prev == 64) && next != 14 && next != 64 && anim->CanTransition())
            Transition();
    }

    Handle<Item>* slot = GetSlot(current);
    Item* active = 0;
    if (slot) active = slot->Lookup();
    Player* p = player.Resolve();
    bool used[5] = { true, false, false, false, false };
    for (int i = 0; i < 4; ++i) {
        Item* item = slots[i].Resolve();
        if (!item) continue;
        ItemInfo* info = item->info.Resolve();
        if (IsDisabled() || state == 5 || CheckHandleCode33() || IsBlending()) {
            item->SetMode(3, true);
        } else if (item == active) {
            if (busy)
                item->SetMode(3, true);
            else
                item->SetMode(p->alternate ? 2 : 1, true);
        } else {
            int idx = item->GetSlotIndex(this, p, info);
            if (used[idx] == true)
                item->SetMode(3, true);
            else
                item->SetMode(4, true);
            used[idx] = true;
        }
        item->pending = false;
        item->DispatchByMode(this, p, info);
    }

    if (active) {
        View* v = view.Resolve();
        if (v && v->IsActive() && v->count > 0) {
            Camera* camera = v->cameras[0].Lookup();
            if (camera) {
                Settings* settings = GetSettings();
                float fov = active->GetFov();
                camera->BuildPerspective(settings->nearClip, settings->farClip, fov, camera->projections->aspect, 1);
            }
        }
        active->Update();
        float dot = previousDir.Dot(direction);
        if (dot < 0.0f) dot = 0.0f;
        else if (dot > 1.0f) dot = 1.0f;
        active->SetTurnRate(acosf(dot) / frame->dt, IsViewActive());
        if (active->type == 8 && CanSwitch())
            UpdateSpeedScale(0);
    }
    previousDir = direction;
    int n = groupCount;
    for (int g = 0; g < n; ++g) {
        int count = groups[g].count;
        for (int j = 0; j < count; ++j) {
            Actor* actor = groups[g].actors[j].Resolve();
            if (actor) actor->RefreshState();
        }
    }
    Item* sync = syncItem.Resolve();
    if (sync && sync->owner.Resolve() == this) {
        if (syncTimer <= 0.0f) {
            syncTimer = -1.0f;
            *(volatile unsigned*)&syncItem.id = 0;
            Network* net = g_network;
            const Vec3& from = syncPosition;
            Vec3 to = GetSyncPosition();
            net->SendSync(this, sync, from, to);
        } else {
            syncTimer -= frame->dt;
        }
    }
}
