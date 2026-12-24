// STATUS: MATCH
// DOES: [AI] Hears about a kill and tells its senses which character it concerns.
// NAME: gaia::MoverAI::OnKilled
extern int g_kind;
struct Type { bool isA(int); };
struct Object { int pad[2]; Type* type; };
struct Reference { Object* get(); };
struct Target { char pad[0x84]; Reference ref; };
struct Handle { Target* resolve(); };
struct Event { char pad[0x24]; int value; Handle target; };
struct State { bool enabled(); };
struct Listener;
struct Methods {
    void* pad[11];
    void (__thiscall* notify)(Listener*, Object*, int);
};
struct Listener { Methods* methods; };
struct MoverAI {
    char pad[0x180];
    Listener* listener;
    char pad2[0x54];
    State* state;
    void vf2D(Event*);
};

// FUNCTION: 005c0fb0
void MoverAI::vf2D(Event* event) {
    if (!state->enabled())
        return;
    Target* target = event->target.resolve();
    if (!target)
        return;
    Object* object = target->ref.get();
    if (object && object->type->isA(g_kind))
        listener->methods->notify(listener, object, event->value);
}
