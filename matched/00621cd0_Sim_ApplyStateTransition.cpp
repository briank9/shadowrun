// STATUS: MATCH
// DOES: [Physics] Switches a ragdoll between being moved by the physics and following the animation.
// NAME: Havok::RagDoll::SetState
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x, float y, float z):x(x),y(y),z(z) {}
    Vec3(const Vec3& p):x(p.x),y(p.y),z(p.z) {}
    Vec3 operator-(const Vec3& p) const { Vec3 r; r.x = x-p.x; r.y = y-p.y; r.z = z-p.z; return r; }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& p):x(p.x),y(p.y),z(p.z),w(p.w) {}
};
struct Transform { Vec4 columns[4]; };
void Copy(Vec4* dst, const Vec3* src);
void Copy(Vec3* dst, const Vec4* src);

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T> struct Handle {
    unsigned h;
    __forceinline T* Get() const {
        volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
        void* o = q->obj;
        unsigned t = q->tag;
        unsigned id = h;
        volatile HandleEntry e;
        e.obj = o;
        e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = id;
        if (a == b) return (T*)e.obj;
        return 0;
    }
};
struct Actor {
    char pad0[0xe4];
    Vec3 position;
};
struct Owner {
    char pad0[0x60];
    Handle<Actor> actor;
};
struct Descriptor {
    char pad0[0x14];
    Handle<Owner> owner;
    char pad18[0x6c - 0x18];
    Vec3 position;
};

struct Sync { void Enter(); void Leave(); };
struct Time { char pad0[0x10]; float now; };
struct PhysicsWorld { char pad0[8]; Time* time; };
struct World {
    char pad0[0x130];
    Sync sync;
    char pad131[0x154 - 0x131];
    PhysicsWorld* physics;
};
extern World* g_world;
struct Guard {
    Guard() { g_world->sync.Enter(); }
    ~Guard() { World* world = *(World* volatile*)&g_world; world->sync.Leave(); }
};

struct Motion {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void SetLinearVelocity(const Vec4&);
  virtual void SetAngularVelocity(const Vec4&);
    char pad10[0x40 - 0x10];
    Vec4 position;
    void GetTransform(float time, Transform* out);
};
struct Listener;
extern Listener* g_listener;
struct Body {
    char pad0[8];
    PhysicsWorld* world;
    char padC[0xa0 - 0xc];
    Motion motion;
    void RemoveListener(Listener*);
    void AddListener(Listener*);
    void Activate();
};
struct ConstraintData {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual int Type();
    char pad4[0xbc - 4];
    float value;
    void SetValue(float);
};
struct Constraint { char pad0[0xc]; ConstraintData* data; };
struct Skeleton { char pad0[0x10]; int count; };
struct hkBool {
    char value;
    hkBool(bool b):value(b) {}
    hkBool(const hkBool& b):value(b.value) {}
};
struct Ragdoll {
    char pad0[8];
    Body** bodies;
    char padC[8];
    Constraint** constraints;
    char pad18[8];
    Skeleton* skeleton;
    int Count() const { return skeleton->count; }
    void RemoveFromWorld();
    void AddToWorld(PhysicsWorld*, hkBool);
};
void Disable(Ragdoll*);
void Enable(Ragdoll*);
struct Controller { void SnapshotState(); };

struct Simulation {
    char pad0[0x1c];
    Ragdoll* ragdoll;
    char pad20[0x10];
    Controller* controller;
    char pad34[0x40 - 0x34];
    Vec4 offset;
    Vec4 position;
    bool active;
    char pad61;
    bool flag62;
    char pad63[5];
    bool enabled;
    float a,b,c,d;
    int pad7c;
    float e,f,g,h;
    char pad90[0x18];
    int skip[4];
    char padB8[0xd8 - 0xb8];
    Descriptor* desc;
    char padDC[0x10];
    float* values;
    char padF0[0x104 - 0xf0];
    int* ids;
    char pad108[0x10];
    int mode;
    void UpdateFromPhysicsFilter(Body*);
    void RefreshChildrenState(World*);
    void Sim_ApplyStateTransition(World*, int, bool, int);
};

// FUNCTION: 00621cd0
void Simulation::Sim_ApplyStateTransition(World* world, int state, bool change, int)
{
    if (ragdoll) {
        if (state == 1) {
            if (!world) {
                if (change) {
                    Disable(ragdoll);
                    enabled = false;
                }
                for (int i = 0; i < ragdoll->Count(); i++)
                    UpdateFromPhysicsFilter(ragdoll->bodies[i]);
            } else {
                Guard guard;
                if (change) {
                    Disable(ragdoll);
                    enabled = false;
                }
            }
        } else if (state == 4 || state == 3 || state == 2) {
            flag62 = false;
            a = b = 0.0f;
            e = 0.0f;
            g = 0.0f;
            f = 1.0f;
            h = 1.0f;
            active = true;
            c = 0.0f;
            d = 0.0f;
            Vec4 start;
            Copy(&start, &desc->position);

            for (int i = 0; i < ragdoll->Count(); ++i) {
                // The original body scan has no observable work.
            }

            Body* root = ragdoll->bodies[0];
            PhysicsWorld* physics = root ? root->world : 0;
            if (!physics) {
                offset.x = offset.y = offset.z = offset.w = 0.0f;
            } else if (change) {
                Guard guard;
                if (mode == 1) {
                    for (int i = 0; i < ragdoll->Count(); i++) {
                        Body* body = ragdoll->bodies[i];
                        body->RemoveListener(g_listener);
                    }
                    ragdoll->RemoveFromWorld();
                    ragdoll->AddToWorld(physics, true);
                    for (int i = 0; i < ragdoll->Count(); i++) {
                        Body* body = ragdoll->bodies[i];
                        body->AddListener(g_listener);
                    }
                }

                Actor* actor = desc->owner.Get()->actor.Get();
                Body* first = ragdoll->bodies[0];
                Vec4 pos(first->motion.position);
                Transform transform;
                float time = g_world->physics->time->now;
                first->motion.GetTransform(time, &transform);
                Vec3 p;
                Copy(&p, &pos);
                Vec3 origin(actor->position);
                Vec3 delta = p - origin;
                Copy(&offset, &delta);
                Copy(&position, &origin);

                if (state == 4 || state == 2) {
                    Enable(ragdoll);
                    enabled = true;
                    for (int i = 0; i < ragdoll->Count(); i++) {
                        Body* body = ragdoll->bodies[i];
                        int id = ids[i];
                        if (id != skip[0] && id != skip[1] && id != skip[2] && id != skip[3]) {
                            Vec4 zero;
                            zero.x = 0.0f;
                            zero.y = 0.0f;
                            zero.z = 0.0f;
                            zero.w = 0.0f;
                            body->Activate();
                            body->motion.SetLinearVelocity(zero);
                            body->Activate();
                            body->motion.SetAngularVelocity(zero);
                        }
                    }
                } else if (state == 3) {
                    for (int i = 1; i < ragdoll->Count(); i++) {
                        Constraint* constraint = !i ? 0 : ragdoll->constraints[i-1];
                        ConstraintData* data = constraint->data;
                        switch (data->Type()) {
                        case 2: { float value = values[i]; data->value = value; break; }
                        case 7: data->SetValue(values[i]); break;
                        }
                    }
                    Disable(ragdoll);
                    enabled = false;
                }
                if (state == 2)
                    controller->SnapshotState();
            }
        }
    }
    mode = state;
    RefreshChildrenState(world);
}
