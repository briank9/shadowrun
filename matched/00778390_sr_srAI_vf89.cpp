// STATUS: MATCH
// DOES: [AI] Steers the AI along its path for one step and checks the area ahead.
// NAME: sr::srAI::UpdateMovement
struct Guard {
    bool TryEnter();
    void Leave();
};

struct State {
    volatile int type;
    char pad[0x70];
    Guard* normal;
    Guard* alternate;
};

namespace gaia {
struct MoverAI {
    void vf89(float);
    State* GetState();
};
}

namespace sr {
struct srAI : gaia::MoverAI {
    void Update(int);
    void Finish();
    void vf89(float);
};

// FUNCTION: 00778390
void srAI::vf89(float dt)
{
    gaia::MoverAI::vf89(dt);
    State* state = GetState();
    Guard* guard = (state->type == 6) ? state->alternate : state->normal;
    if (guard->TryEnter()) {
        Update(0);
        guard->Leave();
    }
    Finish();
}
}
