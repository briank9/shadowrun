// STATUS: MATCH
// DOES: [Objects] Takes another object out of the list of an object, together with its model.
// NAME: Adept::Entity::RemoveEntity
namespace Adept {
struct Object;
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    copy.object = object;
    unsigned key = *handle;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Notify(Object*);
};
struct Ref { unsigned handle; Target* Get(); };
struct Entity;
struct List { char data[0x14]; void Remove(Entity*); };
struct Entity {
    char reserved[0x28];
    unsigned flags;
    char gap[0x1c];
    List list;
    Entity* owner;
    Ref ref;
    void vf22(Entity*);
};

// FUNCTION: 0052b060
void Entity::vf22(Entity* child) {
    child->owner = 0;
    list.Remove(child);
    Object* object = Resolve(&child->ref.handle);
    if (object) {
        child->flags |= 4;
        ref.Get()->Notify(object);
    }
}
}
