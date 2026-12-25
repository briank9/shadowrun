// STATUS: MATCH
// DOES: [Magic] Stops the effect at offset 0x54 at once; virtual function 40 of sr::Magic and 7 more classes.
struct StateOwner { void Class_ResetStateFlags(int flags); };

struct Resurrection {
    char pad_0[0x54];
    virtual void vf28();
};

// FUNCTION: 0087c530
void Resurrection::vf28() {
    ((StateOwner*)((char*)this + 0x54))->Class_ResetStateFlags(1);
}
