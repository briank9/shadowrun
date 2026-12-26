// STATUS: MATCH
// DOES: [Core] Deletes the path search of an object of the computer players that walks along a path, when there is one.
// NAME: AIPathFollower_dtor
// FUNCTION: 00bd3180
struct Subsystem {
    void ReleaseOrFree();
};

struct Obj {
    char pad_0[0x28];
    Subsystem* sub;
    void ReleaseOptionalSubsystem();
};

void Obj::ReleaseOptionalSubsystem() {
    if (sub != 0) sub->ReleaseOrFree();
}
