// STATUS: MATCH
// DOES: [AI] Hears that an opponent is no longer noticed and marks its note about it as inactive.
// NAME: sr::srAI::OnTargetLost
struct State { bool enabled(); };
struct Object;
struct Reference { Object* get(); };
struct Target { char pad[0x84]; Reference reference; };
struct Handle { Target* resolve(); };
struct Event { char pad[0x28]; Handle target; };
struct Record { char pad[0x4dd]; bool active, pending; };
struct AI {
    char pad[0x1D8];
    State* state;
    void process(Event*);
    Record* lookup(Object*, int);
    void vf21(Event*);
};

// FUNCTION: 00774010
void AI::vf21(Event* event) {
    if (!state->enabled())
        return;
    process(event);
    Target* target = event->target.resolve();
    if (!target)
        return;
    Object* object = target->reference.get();
    if (!object)
        return;
    Record* record = lookup(object, 1);
    if (record) {
        record->active = false;
        record->pending = false;
    }
}
