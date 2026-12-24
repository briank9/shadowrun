// STATUS: MATCH
// DOES: [Objects] Carries out marked changes of the place of an object, such as updating its map sector.
// NAME: Adept::Entity::ApplyPlacementMarks
namespace Adept {
struct Entity;
struct Object {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Notify(unsigned);
};
struct Target {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Attach(Entity*);
};
struct ObjectRef { Object* Get(); };
struct TargetRef { Target* Get(); };
struct World { char reserved[0x9c]; TargetRef target; };
extern World* g_world;
struct Entity {
    char reserved[0x28];
    unsigned flags;
    char padding[0x34];
    ObjectRef ref;
    Target* vf2E(Target*, unsigned);
};

// FUNCTION: 0052b430
Target* Entity::vf2E(Target* target, unsigned mask) {
    if ((unsigned char)(flags >> 2) & 1) {
        if (mask & 8) {
            ref.Get()->Notify(mask);
            mask &= ~8u;
        }
        flags &= ~4u;
    }
    if (mask & 0x20) {
        if (!target)
            target = g_world->target.Get();
        target->Attach(this);
    }
    return target;
}
}
