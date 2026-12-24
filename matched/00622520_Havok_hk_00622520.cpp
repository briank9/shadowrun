// STATUS: MATCH
// DOES: [Physics] Puts the bodies of a ragdoll into the physics world.
// NAME: Havok::RagDoll::AddToWorld
// Ragdoll glue: switch the simulation to mode 3 and re-add the ragdoll bodies to the physics world
// (types shared with matched/00621cd0_Sim_ApplyStateTransition.cpp).
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; Vec4() {} };
void Copy(Vec4* dst, const Vec3* src);

struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
    hkBool(const hkBool& b) : value(b.value) {}
};
struct PhysicsWorld { void RemoveEntity(void* entity); };
struct World { char pad0[0x154]; PhysicsWorld* physics; };
struct Listener;
extern Listener* g_listener;
struct PropertyValue { unsigned __int64 data; PropertyValue(void* p) { data = (unsigned __int64)(unsigned)p; } };
struct Body {
    char pad0[8];
    PhysicsWorld* world;
    char padC[0x6a - 0xc];
    short state;
    void AddProperty(unsigned key, PropertyValue value);
    void AddListener(Listener* l);
};
struct Skeleton { char pad0[0x10]; int count; };
struct Ragdoll {
    char pad0[8];
    Body** bodies;
    char padC[0x20 - 0xc];
    Skeleton* skeleton;
    int Count() const { return skeleton->count; }
    void AddToWorld(PhysicsWorld* w, hkBool updateFilter);
};
struct Descriptor { char pad0[0x6c]; Vec3 position; };

struct Simulation {
    char pad0[0x1c];
    Ragdoll* ragdoll;
    char pad20[0x20];
    Vec4 offset;
    Vec4 position;
    bool active;
    char pad61;
    bool flag62;
    char pad63[9];
    float a, b, c, d;
    int pad7c;
    float e, f, g, h;
    Body* b0;
    Body* b1;
    char pad98[0xd8 - 0x98];
    Descriptor* desc;
    char padDC[0x118 - 0xdc];
    int mode;
    void RefreshChildrenState(World* w);
    void Sim_ApplyStateTransition(World* w, int state, bool change, int);
    void EnterAnimated(World* w, int);
};

// FUNCTION: 00622520
void Simulation::EnterAnimated(World* world, int)
{
    int state = mode;
    if (ragdoll) {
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

        for (int i = 0; i < ragdoll->Count(); i = Tn(i) + 1) {
            // empty body scan (compiled-out assert); Tn() keeps cl from deleting the loop
        }

        Body* root = ragdoll->bodies[0];
        PhysicsWorld* physics = root ? root->world : 0;
        if (!physics) {
            offset.x = offset.y = offset.z = offset.w = 0.0f;
        }
    }
    mode = 3;
    RefreshChildrenState(world);
    if (ragdoll)
        ragdoll->AddToWorld(world->physics, true);
    for (int i = 0; i < ragdoll->Count(); i++) {
        Body* body = ragdoll->bodies[i];
        body->AddProperty(0, PropertyValue(desc));
        body->AddProperty(5, PropertyValue(this));
        body->AddListener(g_listener);
        body->state = 0;
    }
    world->physics->RemoveEntity(b0);
    world->physics->RemoveEntity(b1);
    Sim_ApplyStateTransition(world, state, false, 1);
}
