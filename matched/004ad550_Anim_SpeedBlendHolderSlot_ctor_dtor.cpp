// STATUS: MATCH
// DOES: [Animation] Sets up an entry of a speed blender with its start values.
// NAME: Anim::SpeedBlendHolderSlot::SpeedBlendHolderSlot
extern char vftable_SpeedBlendHolderSlot[];

struct BlendBaseSlot {
    void ctor_dtor(int p);
};

struct SpeedBlendHolderSlot {
    void* vptr;
    char pad_4[8];
    float f0c;
    float f10;
    float f14;
    float f18;
    SpeedBlendHolderSlot* ctor_dtor(int p);
};

// FUNCTION: 004ad550
SpeedBlendHolderSlot* SpeedBlendHolderSlot::ctor_dtor(int p) {
    ((BlendBaseSlot*)this)->ctor_dtor(p);
    vptr = vftable_SpeedBlendHolderSlot;
    f18 = 0.0f;
    f0c = 0.0f;
    f10 = 0.0f;
    f14 = 0.0f;
    return this;
}
