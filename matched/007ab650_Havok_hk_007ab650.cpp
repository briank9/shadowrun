// STATUS: MATCH
// DOES: [Combat] Stores a reference to an object at offset 0xbec: the number at offset 4 of the given object, or zero when there is none; used by Havok::hk.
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
