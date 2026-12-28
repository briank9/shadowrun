// STATUS: MATCH
// DOES: [AI] Lets the emotions of the AI react to event 4 when the other character has the mark at offset 0x492. The name is a guess.
// NAME: gaia::AIStimulus::OnArtifactSeen
// FUNCTION: 005f60a0
struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void vf10(int code, void* arg);
};
struct Owner {
    unsigned char pad[0x184];
    Listener* listener;
};
struct Target {
    unsigned char pad[0x492];
    unsigned char active;
};
struct AIStimulus {
    unsigned char pad[0x8];
    Owner* owner;
    void vf18(Target* t);
};
void AIStimulus::vf18(Target* t) {
    if (t && t->active) {
        owner->listener->vf10(4, t);
    }
}
