// STATUS: MATCH
struct StateOwner { void Class_ResetStateFlags(int flags); };

struct Resurrection {
    char pad_0[0x54];
    virtual void vf28();
};

// FUNCTION: 0087c530
void Resurrection::vf28() {
    ((StateOwner*)((char*)this + 0x54))->Class_ResetStateFlags(1);
}
