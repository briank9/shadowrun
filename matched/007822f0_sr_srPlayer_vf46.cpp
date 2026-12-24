// STATUS: MATCH
// DOES: [Camera] Probably: returns half of the vertical angle of view of the camera of the player, or -1 without one.
// NAME: sr::srPlayer::GetHalfVerticalFov
struct Properties {
    char pad[0x40];
    float f40;
    char pad44[0x5c - 0x44];
    float f5c;
};
struct Obj {
    char pad[0x164];
    Properties* props;
    char pad168[0x188 - 0x168];
    float f188;
};
struct Handle {
    unsigned value;
    Obj* Get();
};

namespace sr {
struct srPlayer {
    char pad[0x108];
    int count;
    int pad10c;
    Handle* handle;
    float vf46();
};

// FUNCTION: 007822f0
float srPlayer::vf46() {
    if (count > 0) {
        Obj* o = handle->Get();
        if (o) {
            float p = o->props->f5c * o->f188;
            return (p / o->props->f40) * 0.5;
        }
    }
    return -1.0f;
}
}
