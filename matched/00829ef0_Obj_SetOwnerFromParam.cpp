// STATUS: MATCH
// DOES: [Effects] Notes the effect that a mission script action has started, also under its name so that scripts can find it again.
// NAME: sr::Action_Effect::SetEffect
struct Owner { int reserved; int id; };
struct Key {
    int fields[2];
    bool Empty();
};
struct Registry {
    int* Lookup(const Key&);
};
extern Registry* g_registry;
struct Object {
    char reserved[0x94];
    Key key;
    int flags;
    int ownerId;
    void SetOwnerFromParam(Owner*);
};

// FUNCTION: 00829ef0
void Object::SetOwnerFromParam(Owner* owner) {
    if (owner)
        ownerId = owner->id;
    else
        ownerId = 0;
    flags = 0;
    if (!key.Empty())
        *g_registry->Lookup(key) = owner ? owner->id : 0;
}
