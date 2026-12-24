// STATUS: MATCH
// DOES: [Game logic] Prepares a step of a trigger: when it is on, all its conditions and actions prepare themselves.
// NAME: gaia::Trigger::PrepareStep
struct Object;
struct Methods {
    void* pad[49];
    void (__thiscall* notify)(Object*);
};
struct Object { Methods* methods; };
struct Base { void vf31(); };
struct Trigger : Base {
    char pad[0x30];
    bool active;
    char pad2[0x6B];
    Object **firstBegin, **firstEnd;
    int gap[2];
    Object **secondBegin, **secondEnd;
    void vf31();
};

// FUNCTION: 005b5640
void Trigger::vf31() {
    Base::vf31();
    if (active) {
        for (Object** p = firstBegin; p != firstEnd; ++p)
            (*p)->methods->notify(*p);
        for (Object** p = secondBegin; p != secondEnd; ++p)
            (*p)->methods->notify(*p);
    }
}
