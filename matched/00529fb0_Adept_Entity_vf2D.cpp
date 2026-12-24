// STATUS: MATCH
// DOES: [Objects] Puts an object into a map cell and updates the sector it stands in.
// NAME: Adept::Entity::EnterCell
namespace Adept {
struct Entity {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual Entity* Default();
    virtual void spare0(); virtual void spare1(); virtual void spare2(); virtual void spare3();
    virtual void spare4(); virtual void spare5(); virtual Entity* vf2D(void*, Entity*, int);
    virtual Entity* Resolve(Entity*, int);
    virtual void Attach(Entity*);
    char reserved[0x24];
    int flags;
};

// FUNCTION: 00529fb0
Entity* Entity::vf2D(void*, Entity* value, int options) {
    Entity* target = (options & 0x10) ? Resolve(value, options) : value;
    if ((flags & 0xc0) == 0x80) {
        if (!target)
            target = Default();
        target->Attach(this);
    }
    return target;
}
}
