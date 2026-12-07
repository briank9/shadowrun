// STATUS: 13.6% original reloads the type word after the first compare (2 extra loads); single-read forms CSE it, volatile reads give 0%
struct ActorSub {
    char pad_0[0x164];
    int state_164;
};

struct Actor {
    int type_0;
    char pad_4[0x70];
    ActorSub* p74;
    ActorSub* p78;
    bool GetStateFlag();
};

// FUNCTION: 005f0500
bool Actor::GetStateFlag() {
    if (type_0 == 5 || type_0 == 6) {
        ActorSub* s;
        if (type_0 == 6) {
            s = p78;
        } else {
            s = p74;
        }
        if (s->state_164 == 2) {
            return true;
        }
    }
    return false;
}
