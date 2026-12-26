// STATUS: MATCH
// DOES: [Physics] Gives an action for two bodies another second body and tells the world.
// NAME: hkBinaryAction_SetEntityB
struct Child {
    void AddReference();
    void RemoveReference();
};
struct Owner;
struct Parent {
    void Remove(Owner*, Child*);
    void Register(Owner*, Child*);
};
struct Owner {
    char pad_0[8];
    Parent* parent;
    char pad_c[0x10];
    Child* child;

    void ReplaceRef(Child* replacement);
};

// FUNCTION: 00c21450
void Owner::ReplaceRef(Child* replacement)
{
    if (child) {
        if (parent)
            parent->Remove(this, child);
        child->RemoveReference();
        child = 0;
    }
    child = replacement;
    child->AddReference();
    if (parent)
        parent->Register(this, child);
}
