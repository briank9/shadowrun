// STATUS: MATCH
// FLAGS: /Od /Gy
// Anim::AnimState::vf0F: sets byte +0x0d to 1 and byte +0x0e to 0 (virtual thiscall, unoptimised frame)
struct AnimState {
    char pad_0[0x9];
    unsigned char byte_0d;
    unsigned char byte_0e;
    virtual void vf0F();
};

// FUNCTION: 004a3a00
void AnimState::vf0F() {
    byte_0d = 1;
    byte_0e = 0;
}
