// STATUS: MATCH
// DOES: [Player] Writes the given value to the byte at offset 0x220 of the object; virtual function 63 of sr::srPlayer and 2 more classes.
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
