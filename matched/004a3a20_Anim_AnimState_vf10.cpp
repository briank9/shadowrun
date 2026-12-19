// FUNCTION: 004a3a20
// FLAGS: /Od /Gy /EHsc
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
