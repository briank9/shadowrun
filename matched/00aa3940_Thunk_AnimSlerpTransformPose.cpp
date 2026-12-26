// STATUS: MATCH
// DOES: [Physics] Works out where a body is at a given time between the last two steps.
// NAME: hkMotion_approxTransformAt
struct AnimSub {
    void SlerpTransformPose(float t, int idx);
};
struct AnimOwner {
    char pad_0[0x50];
    AnimSub sub_50;
    void Thunk_AnimSlerpTransformPose(float t, int idx);
};
// FUNCTION: 00aa3940
void AnimOwner::Thunk_AnimSlerpTransformPose(float t, int idx) {
    sub_50.SlerpTransformPose(t, idx);
}
