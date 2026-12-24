// STATUS: MATCH
// DOES: [AI] Puts the AI of a character back to its start: behaviours, senses, mood and notes about opponents.
// NAME: gaia::MoverAI::Reset
namespace gaia {
struct Task {
    virtual void Start() = 0;
    virtual void Reset() = 0;
};
struct Controller { void Reset(); };
struct Base {
    char pad[0x180];
    void Reset();
};
struct MoverAI : Base {
    Task *first, *second;
    char pad2[0x48];
    Controller* controller;
    char pad3[0x84];
    double elapsed;
    void Clear();
    void Init();
    void vf04();
};

// FUNCTION: 005c3420
void MoverAI::vf04() {
    second->Reset();
    Clear();
    first->Reset();
    second->Reset();
    elapsed = 0.0;
    controller->Reset();
    Init();
    Base::Reset();
}
}
