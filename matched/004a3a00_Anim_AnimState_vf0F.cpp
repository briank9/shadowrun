// STATUS: MATCH
// FUNCTION: 004a3a00
// FLAGS: /Od /Gy /EHsc
// DOES: [Animation] Marks an animation state as running.
// NAME: Anim::AnimState::Play
struct AnimState {
    unsigned char pad[0xd];
    unsigned char md;
    unsigned char me;
    void vf0F();
};
void AnimState::vf0F() {
    md = 1;
    me = 0;
}
