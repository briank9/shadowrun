// FUNCTION: 004a3a00
// FLAGS: /Od /Gy /EHsc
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
