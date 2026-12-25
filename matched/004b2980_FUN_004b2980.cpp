// STATUS: MATCH
// NAME: Anim::AnimHolder::GetTime
// DOES: [Animation] Returns the present time of the animation, or zero when there is none.
struct AnimInner2 { int pad[11]; float f; };
struct AnimHolder2 {
    char pad_0[0x28];
    AnimInner2* ptr_28;
    float vf12();
};
// FUNCTION: 004b2980
float AnimHolder2::vf12() {
    volatile float r;
    if (ptr_28 != 0) {
        r = ptr_28->f;
    } else {
        r = 0.0f;
    }
    return r;
}
