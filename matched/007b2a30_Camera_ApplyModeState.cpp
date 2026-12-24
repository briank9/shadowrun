// STATUS: MATCH
// DOES: [Player] Lets a character crouch or stand up: changes the body shape, eye height and weapon handling.
// NAME: sr::Biped::SetCrouching
struct Vec3 {
    float x, y, z;
    float LengthSquared();                         // 0x4a9020
    Vec3 operator-(const Vec3& other) const {
        Vec3 v;
        v.x = x - other.x;
        v.y = y - other.y;
        v.z = z - other.z;
        return v;
    }
};
struct Transform { float rotation[9]; Vec3 position; };
struct Camera;
struct CameraHandle { Camera* Resolve(); };         // 0x71ea70
struct FrameHandle { void* Resolve(); };           // 0x4ce200
struct Reader { void ReadPairAt(int, float*, float*); };
struct Slot { Reader* Resolve(); };                // 0x6f8020
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Target {
    V16(a)
    virtual void b0(); virtual void b1(); virtual void b2();
    virtual bool HasPeer();                        // +0x4c
    V4(c) V4(d) V4(e)
    virtual bool IsReady();                        // +0x80
    V16(f)
    virtual void g0(); virtual void g1(); virtual void g2();
    virtual void Notify(int);                      // +0xd0
    virtual bool Check(int);                       // +0xd4
    char pad4[0x2e0 - 4];
    Slot slot;
    char pad2e1[0x550 - 0x2e1];
    CameraHandle peer;
};
struct Table { Target* GetEntryIfValid(); };       // 0x71eac0
struct Info { char pad[0x5a4]; float normal, alternate; };
struct HandleRef { Info* Resolve(); };             // 0x6fd750
struct Node { bool IsAncestorOf(Node*); };         // 0x488ca0
extern Node* g_node;
struct Animation {
    int pad[2];
    Node* node;
    void SetPose(int);                             // 0x8c9b10
};
struct AnimHandle { Animation* Resolve(); };       // 0x5bb620
struct ModeFlag { void Set(bool); };               // 0x8879f0
struct ModeSlot { ModeFlag* Resolve(); };          // 0x71eb40
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;                            // 0x126deec

struct Camera {
    V16(a) V16(b) V16(c) V16(d) V4(e) V4(f) virtual void g();
    virtual const Transform& GetTransform(void*);  // +0x124
    V16(h) V16(i) V16(j) V16(k) V16(l) V16(m) V16(n)
    virtual void o0(); virtual void o1(); virtual void o2();
    virtual float GetValue();                     // +0x2f4

    char pad4[0x1c - 4];
    HandleRef owner;
    char pad1d[0x60 - 0x1d];
    FrameHandle frame;
    char pad61[0xa0 - 0x61];
    AnimHandle anim;
    char pada1[0x494 - 0xa1];
    int state;
    char pad498[0xc10 - 0x498];
    float start, target, elapsed, duration;
    char padc20[0xcc0 - 0xc20];
    float x, y, z;
    char padccc[0xcf2 - 0xccc];
    bool active;
    char padcf3[0xcf8 - 0xcf3];
    float timer;
    char padcfc[0xd08 - 0xcfc];
    float d08, d0c;
    int changes;
    float lastTime;
    char padd18[0xf90 - 0xd18];
    Table table;

    bool CheckState();                             // 0x7af7c0
    ModeSlot* CurrentSlot();                       // 0x93f060
    float ComputeAmount(Info*);                    // 0x7ad6c0
    void SetIndex(int);                            // 0x966050
    void ApplyModeState(bool mode);
};
#undef V4
#undef V16

// FUNCTION: 007b2a30
void Camera::ApplyModeState(bool mode)
{
    if (active == mode) return;
    Info* info = owner.Resolve();
    float range = 0.9f;
    Target* entry = table.GetEntryIfValid();
    if (entry && entry->IsReady()) {
        Reader* r = entry->slot.Resolve();
        if (r) {
            float other;
            r->ReadPairAt(0, &other, &range);
        }
    }
    if (!CheckState() && mode && (double)x*x + (double)z*z > (double)range*range)
        return;

    Animation* a = anim.Resolve();
    if (a && a->node->IsAncestorOf(g_node)) {
        if (mode) a->SetPose(2);
        else a->SetPose(0);
    }
    ModeSlot* slot = CurrentSlot();
    if (slot) {
        ModeFlag* flag = slot->Resolve();
        if (flag) flag->Set(mode);
    }
    timer = 0.0f;
    float current = GetValue();
    start = current;
    if (mode) {
        target = info->alternate;
        float t = (float)(((double)current - target) / ((double)info->normal - info->alternate));
        duration = (float)((double)t * 0.25f);
        if (state == 3 || state == 2) SetIndex(6);
        else if (state == 4) SetIndex(7);
    } else {
        target = info->normal;
        float t = (float)(((double)target - current) / ((double)info->normal - info->alternate));
        duration = (float)((double)t * 0.35f);
        float amount = ComputeAmount(info);
        if (amount >= range) {
            d08 = 0.5f;
            d0c = 0.0f;
        }
        if (state == 6) SetIndex(3);
        else if (state == 7) SetIndex(4);
    }
    elapsed = 0.0f;
    active = mode;

    float now = (float)g_clock->time;
    if ((double)lastTime + 5.0 > now) {
        if (entry && entry->IsReady() && entry->HasPeer()) {
            Camera* peer = entry->peer.Resolve();
            if (peer) {
                const Transform& here = GetTransform(frame.Resolve());
                const Transform& there = peer->GetTransform(peer->frame.Resolve());
                if ((here.position - there.position).LengthSquared() < 9.0f && ++changes >= 3) {
                    Target* other = peer->table.GetEntryIfValid();
                    if (other && other->Check(42))
                        entry->Notify(30);
                }
            }
        }
    } else {
        lastTime = now;
        changes = 0;
    }
}
