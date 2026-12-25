// STATUS: MATCH
// NAME: Anim::AnimHolder::GetLength
// DOES: [Animation] Returns the length of the animation, or zero when there is none.
struct AnimInner { int pad[0x3c / 4]; float f; };
struct AnimHolder {
    char pad_0[0x28];
    AnimInner* ptr_28;
    float vf12();
};
// FUNCTION: 004b2950
float AnimHolder::vf12() {
    volatile float r;
    if (ptr_28 != 0) {
        r = ptr_28->f;
    } else {
        r = 0.0f;
    }
    return r;
}
