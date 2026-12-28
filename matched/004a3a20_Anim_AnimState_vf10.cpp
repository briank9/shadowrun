// STATUS: MATCH
// FUNCTION: 004a3a20
// FLAGS: /Od /Gy /EHsc
// DOES: [Animation] Marks an animation state as stopped.
// NAME: Anim::AnimState::Stop
struct AnimState {
    unsigned char pad[0xd];
    unsigned char md;
    unsigned char me;
    void vf10();
};
void AnimState::vf10() {
    md = 0;
    me = 0;
}
