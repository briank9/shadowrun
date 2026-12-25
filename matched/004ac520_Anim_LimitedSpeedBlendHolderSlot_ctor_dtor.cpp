// STATUS: MATCH
// DOES: [Animation] Creates a slot of an animation mix by speed whose playing speed is limited.
struct Slot {
    virtual ~Slot();
    int pad[6];
    Slot(int);
};
struct Blend { Blend(); };
struct LimitedSpeedBlendHolderSlot : Slot {
    virtual ~LimitedSpeedBlendHolderSlot();
    Blend blend;
    LimitedSpeedBlendHolderSlot(int);
};

// FUNCTION: 004ac520
LimitedSpeedBlendHolderSlot::LimitedSpeedBlendHolderSlot(int arg)
    : Slot(arg) {}
