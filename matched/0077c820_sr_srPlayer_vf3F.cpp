// STATUS: MATCH
namespace sr {
struct srPlayer {
    char pad_0[0x21c];
    unsigned char field_220;
    virtual void vf3F(unsigned char v);
};
}

// FUNCTION: 0077c820
void sr::srPlayer::vf3F(unsigned char v) {
    field_220 = v;
}
