// STATUS: MATCH
// DOES: [Weapons] Sets up a new projectile from its order: owner, target, place it sticks to, strength and flags.
// NAME: sr::OrderFormProjectile::ApplyToProjectile
typedef unsigned char Byte;
struct Snapshot;
struct __declspec(align(16)) Matrix { float m[12]; };
struct Vec3 {
    float x,y,z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(const Matrix& m);
};
struct Actor;
struct ActorVT {
    void* pad[0x2a4/4];
    void (__thiscall* Apply)(Actor*, Vec3&, Snapshot*, Vec3, Vec3);
};
struct Actor {
    ActorVT* vt;
    unsigned id;
    void GetTransform(Matrix&);
    Vec3 GetPosition();
};
struct Handle {
    unsigned key;
    Actor* Resolve();
    Actor* Parent();
    Actor* Lookup();
    Actor* Target();
    Actor* Pivot();
};
struct State {
    char pad[0x68];
    Handle parent;
    Handle actor;
    Handle owner;
    bool hasOwner;
    Byte pad75;
    Byte mode;
    Byte flag77;
    float amount;
    Byte flag7c;
    Byte flag7d;
    bool update;
    bool hasTarget;
    Byte part;
    Handle target;
    Handle reference;
    Handle pivot;
    Vec3 point;
    bool hasPoint;
    bool hasPivot;
    bool reset;
    bool active;
    bool hasValue;
    float value;
    int index;
    bool hasExtra;
    int extra;
};
struct Snapshot {
    char pad[0x386];
    bool hasOwner;
    char pad387[0x3cc-0x387];
    Byte flag3cc;
    Byte flag3cd;
    bool hasValue;
    float amount;
    unsigned owner;
    char pad3d8[8];
    float value;
    int pad3e4;
    bool reset;
    bool active;
    char pad3ea[0x3fc-0x3ea];
    Byte flag3fc;
    char pad3fd[0x43c-0x3fd];
    int extra;
    unsigned reference;
    Byte pad444;
    bool hasExtra;
    char pad446[0x450-0x446];
    int index;
    void UpdateTransform(Actor*, Actor*, int);
    void TryStartOrder(int);
    void SetTarget(Actor*, int, const Vec3&);
    void SetPivot(Actor*, const Vec3&);
    void SetPoint(const Vec3&);
};
bool AttachCallback(State*, Snapshot*, int);

// FUNCTION: 008d5e60
bool Snapshot_CopyObjectState(State* s, Snapshot* out, int param)
{
    bool ok = AttachCallback(s, out, param);
    if (!out) return false;
    out->UpdateTransform(s->parent.Parent(), s->actor.Resolve(), s->mode);
    out->flag3fc = s->flag7d;
    if (s->hasOwner) {
        Actor* actor = s->owner.Lookup();
        out->hasOwner = true;
        if (actor) { unsigned id = actor->id; out->owner = id; }
        else out->owner = 0;
    }
    if (s->reset) {
        out->active = true;
        out->reset = true;
    }
    bool active = s->active;
    out->active = active;
    Byte flag77 = s->flag77;
    out->flag3cc = flag77;
    Byte flag7c = s->flag7c;
    out->flag3cd = flag7c;
    float amount = s->amount;
    out->amount = amount;
    Actor* ref = s->reference.Resolve();
    if (ref) out->reference = ref->id;
    else out->reference = 0;
    int index = s->index;
    out->index = index;
    if (s->hasValue) {
        float value = s->value;
        out->hasValue = true;
        out->value = value;
    }
    out->TryStartOrder(0);
    if (s->hasTarget) {
        Actor* target = s->target.Target();
        if (target) out->SetTarget(target, s->part, s->point);
    } else if (s->hasPivot) {
        Actor* pivot = s->pivot.Pivot();
        if (pivot) out->SetPivot(pivot, s->point);
    } else if (s->hasPoint) {
        out->SetPoint(s->point);
    }
    if (s->hasExtra) {
        int extra = s->extra;
        out->hasExtra = true;
        out->extra = extra;
    }
    if (s->update && s->actor.Resolve()) {
        Actor* actor = s->actor.Resolve();
        Matrix transform;
        actor->GetTransform(transform);
        Vec3 angles(transform);
        Vec3 position = actor->GetPosition();
        Vec3 result;
        actor->vt->Apply(actor, result, out, angles, position);
    }
    return ok;
}
