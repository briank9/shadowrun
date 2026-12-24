// STATUS: MATCH
// DOES: [AI] Returns the length of the path of an AI character.
// NAME: gaia::AIMovement::GetPathLength
struct State {
    char pad_0[0xa64];
    float value;
    bool TryEnterWithTls();
    void Lock();
    void Unlock();
};
struct Obj {
    volatile int type;
    char pad_4[0x74 - 4];
    State *normal, *special;
    float GetLockedFloat0xA64();
};

// FUNCTION: 005f0760
float Obj::GetLockedFloat0xA64() {
    float value = 0.0f;
    State* state = type == 6 ? special : normal;
    if (state->TryEnterWithTls()) {
        state->Lock();
        value = state->value;
        state->Unlock();
    }
    return value;
}
