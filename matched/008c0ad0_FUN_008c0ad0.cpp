// STATUS: MATCH
// DOES: [Combat] Starts the given strike of the weapon in hand, if the state of the character fits to the mark at offset 0x30.
struct Target { void Apply(int id); };
struct Link { Target* Get(); };
struct Actor {
    bool Enabled();
    Link* Find();
};
struct Action {
    char pad[0x28];
    int id, other;
    bool required;
    void Run(Actor* actor);
};
// FUNCTION: 008c0ad0
void Action::Run(Actor* actor) {
    if (!actor->Enabled()) {
        if (required) return;
    } else if (!required) return;
    Link* link = actor->Find();
    if (link) {
        Target* target = link->Get();
        if (target) target->Apply(id);
    }
}
