// STATUS: MATCH
// DOES: [HUD] Probably: Starts the flashing of the essence bar in one of its ways and plays the sound for it.
// NAME: sr::HUDEssence::StartFlash
struct Clock { char reserved[0x30]; double now; };
struct Service { void Set(int, int); };
extern Clock* g_clock;
extern Service* g_service;

struct Input {
    char reserved[0xe8];
    float initial;
    char padding[0x24];
    int id;
    int flags;
    float timestamp;
    float value;
    int mode;
    void ResetPollState(int);
};

// FUNCTION: 00934640
void Input::ResetPollState(int newMode) {
    value = initial;
    mode = newMode;
    flags = 0;
    timestamp = float(g_clock->now);
    if (g_service)
        g_service->Set(id, 0);
}
