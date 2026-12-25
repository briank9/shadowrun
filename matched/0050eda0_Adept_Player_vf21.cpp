// STATUS: MATCH
// DOES: [Player] Stores a reference to an object at offset 0x11c: the number at offset 4 of the given object, or zero when there is none; virtual function 33 of Adept::Player and 3 more classes.
// FUNCTION: 0050eda0
struct Player {
    char pad_0[0x11c];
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
