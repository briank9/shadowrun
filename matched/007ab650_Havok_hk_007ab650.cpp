// STATUS: MATCH
// FUNCTION: 007ab650
struct Player {
    char pad_0[0xbec];
    unsigned int field_11c;
    void vf21(unsigned int* src);
};
void Player::vf21(unsigned int* src) {
    if (src != 0) {
        field_11c = src[1];
    } else {
        field_11c = 0;
    }
}
