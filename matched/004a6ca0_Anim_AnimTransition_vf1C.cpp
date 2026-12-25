// STATUS: MATCH
// DOES: [Animation] Returns whether a transition blocks another state: another transition without permission is let through; else the rule of the base class decides.
// FLAGS: /Od /Gy
extern int g_type;
struct Object { bool isA(int); };
struct State : Object { bool available(); };
struct Transition {
    char pad[0x19];
    bool enabled;
    char gap[0x1A];
    int mode;
    bool accept(Object*);
    bool vf1C(Object*);
};

// FUNCTION: 004a6ca0
bool Transition::vf1C(Object* object) {
    if (!enabled && !mode && object->isA(g_type)) {
        State* state = static_cast<State*>(object);
        if (!state->available())
            return false;
    }
    return accept(object);
}
