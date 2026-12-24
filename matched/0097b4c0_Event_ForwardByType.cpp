// STATUS: MATCH
// DOES: [Animation] Moves the object or part at one end of an aim-at link.
// NAME: AimConstraint::SetEndTransform
struct Node { bool IsAncestorOf(Node*); };
extern Node* g_node;
struct Object;
struct VTable {
    void* pad[22];
    void (__thiscall *Set)(Object*, const float*);
};
struct Object {
    VTable* vtbl;
    int pad;
    Node* type;
    void SetMatrix3x4FromArray(const float*);
};
struct Slot { void SetVec12(const float*); };
struct Handle {
    unsigned value;
    Object* ResolveObject();
    Slot* ResolveSlotD();
};
struct Event {
    int pad[2], type;
    Handle obj, slot;
    void Event_ForwardByType(const float*);
};

// FUNCTION: 0097b4c0
void Event::Event_ForwardByType(const float* m)
{
    switch (type) {
    case 1: {
        Object* p = obj.ResolveObject();
        if (p->type->IsAncestorOf(g_node))
            p->SetMatrix3x4FromArray(m);
        else
            p->vtbl->Set(p, m);
        break;
    }
    case 2: {
        Slot* s = slot.ResolveSlotD();
        s->SetVec12(m);
        return;
    }
    }
}
