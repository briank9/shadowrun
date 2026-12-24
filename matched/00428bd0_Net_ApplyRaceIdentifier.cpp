// STATUS: MATCH
// DOES: [Menus] Starts a match right away when the program was started with that option.
// NAME: Autostart_StartMatch
struct State {
    char reserved[0xe9];
    bool enabled;
    int race;
};
extern State* g_state;
extern bool g_refresh, g_ready;
struct Identifier {
    int value;
    Identifier(int v) : value(v) {}
    Identifier(const Identifier& other) : value(other.value) {}
};
extern void ApplyRace(Identifier, int, int, int, int);

// FUNCTION: 00428bd0
void Net_ApplyRaceIdentifier() {
    if (g_state->enabled) {
        g_refresh = true;
        g_ready = true;
        switch (g_state->race) {
        case 0: ApplyRace(Identifier(0), 0, 0, 0, 0); break;
        case 1: ApplyRace(Identifier(1), 0, 0, 0, 0); break;
        }
    }
}
