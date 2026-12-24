// STATUS: MATCH
// DOES: [AI] Tells whether an AI character has reached the end of its path.
// NAME: gaia::AIMovement::IsAtEnd
struct Entry { char data[36]; };
struct State {
    char pad[0x164];
    int type;
    char pad168[0xa4c - 0x168];
    Entry* first;
    Entry* last;
    unsigned Size() const { if (!first) return 0; return last - first; }
    bool Acquire();
    void Update();
    void Release();
};

struct Actor {
    volatile int mode;
    char pad[0x4c];
    unsigned index;
    char pad54[0x20];
    State* primary;
    State* secondary;
    bool IsReadyForInput();
};

// FUNCTION: 005f0480
bool Actor::IsReadyForInput()
{
    if (mode != 5 && mode != 6)
        return false;
    bool ready = false;
    State* state = mode == 6 ? secondary : primary;
    if (state->Acquire()) {
        if (state->type == 2) {
            state->Update();
            if (index >= state->Size())
                ready = true;
        }
        state->Release();
    }
    return ready;
}
