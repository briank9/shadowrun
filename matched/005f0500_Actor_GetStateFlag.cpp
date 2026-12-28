// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [AI] Returns whether the path request in use, chosen by the movement states 5 and 6, has reached state 2 (probably: finished).
// NAME: gaia::AIMovement::IsPathReady
struct ActorSub {
    char pad_0[0x164];
    int state_164;
};
struct Actor {
    volatile int type_0;
    char pad_4[0x70];
    ActorSub* p74;
    ActorSub* p78;
    bool GetStateFlag();
};
// FUNCTION: 005f0500
bool Actor::GetStateFlag() {
    if (type_0 == 5 || type_0 == 6) {
        ActorSub* s = (type_0 == 6) ? p78 : p74;
        if (s->state_164 == 2) {
            return true;
        }
    }
    return false;
}
