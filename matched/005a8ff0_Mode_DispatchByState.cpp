// STATUS: MATCH
// DOES: [AI] Marks the squads of an encounter, a platoon or a squad so that they create their characters, for a mission script.
// NAME: gaia::Action_Encounter::MarkSquads
struct Target {
    void Fn5();
    void Fn6();
    void Fn7();
};

struct Mode {
    Target* Check();
    int State();
    void DispatchByState();
};

// FUNCTION: 005a8ff0
void Mode::DispatchByState() {
    Target* t = Check();
    switch (State()) {
    case 5:
        t->Fn5();
        return;
    case 6:
        t->Fn6();
        return;
    case 7:
        t->Fn7();
        return;
    }
}
