// STATUS: MATCH
// DOES: [AI] Tells whether the AI may use a quick slot now: a second after the last use, not blocked and slot not in use.
// NAME: AI_CanUseAbilitySlot
struct State {
    char pad[0x1e3];
    bool blocked;
    char reserved;
    bool limited;
    char pad2[0x358 - 0x1e6];
    float time;
    char pad3[0x388 - 0x35c];
    int slots[5];
};
struct Controller {
    char pad[0x30];
    double now;
    char pad2[0x1d8 - 0x38];
    State* state;
    char pad3[0x330 - 0x1dc];
    double last;
    bool canUseActionSlot(int);
};

// FUNCTION: 00770e20
bool Controller::canUseActionSlot(int index) {
    if (now - last < 1.0 || state->blocked)
        return false;
    if (state->limited && index != 4)
        return false;
    if (index == 4 && state->time < 2.0f)
        return false;
    return state->slots[index] == 0;
}
