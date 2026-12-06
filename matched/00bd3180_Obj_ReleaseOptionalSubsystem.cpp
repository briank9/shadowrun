// STATUS: MATCH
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
