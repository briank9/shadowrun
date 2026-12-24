// STATUS: MATCH
// DOES: [Animation] Returns the stored place of one end of an aim-at link.
// NAME: AimConstraint::GetEndTransformPointer
struct Type {
    bool IsAncestorOf(Type* other);
};
extern Type* g_type;

struct State {
    char pad[8];
    Type* type;
    char padC[0x90 - 0xc];
    char normal[0x60];
    char special[0x60];
};

struct Slot {
    char pad[0x10];
    char data[0x60];
};

template<class T> struct Handle {
    unsigned id;
    T* Resolve();
};

struct Obj {
    char pad[8];
    int mode;
    Handle<State> state;
    Handle<Slot> slot;
    void* GetStatePointer();
};

// FUNCTION: 0097b050
void* Obj::GetStatePointer() {
    switch (mode) {
    case 1: {
        State* s = state.Resolve();
        return s->type->IsAncestorOf(g_type) ? s->special : s->normal;
    }
    case 2:
        return slot.Resolve()->data;
    default:
        return 0;
    }
}
