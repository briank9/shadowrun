// STATUS: MATCH
// DOES: [Network] Notes when the effects of magic were sent to a player and clears the records that were sent.
struct Settings { char pad[0x10d]; bool perPlayer; };
extern Settings* g_settings;
struct Data {
    double time;
    char pad[0x48];
    int slot;
    int unk;
    int effect;
};
struct State {
    bool enabled, active, pending, visible;
    char pad[0x1c];
    int count;
    void clear() {
        visible = false;
        active = false;
        pending = false;
        count = 0;
    }
};

namespace sr {
struct MagicEffectsUpdate {
    char pad[0x90];
    double times[32];
    char pad2[0xec];
    State shared[9];
    State players[32][9];
    bool affected[32][9];
    void vf05(int, int, Data*);
};

// FUNCTION: 009827d0
void MagicEffectsUpdate::vf05(int, int, Data* data) {
    times[data->slot] = data->time;
    Settings* settings = g_settings;
    for (int i = 0; i < 9; ++i) {
        if (affected[data->effect][i]) {
            State* state = settings->perPlayer ? &players[data->slot][i] : &shared[i];
            state->clear();
        }
    }
}
}
