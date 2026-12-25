// STATUS: MATCH
// DOES: [Animation] Stores the given values at offsets 0x8c and 0x90 of the object; used by Anim::AnimTransition::Play.
// FUNCTION: 004a3830
struct FloatPairObj {
    char pad_0[0x8c];
    float f8c;
    float f90;
    void SetField8C90(float a, float b);
};
void FloatPairObj::SetField8C90(float a, float b) {
    f8c = a;
    f90 = b;
}
