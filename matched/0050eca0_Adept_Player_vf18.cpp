// STATUS: MATCH
// DOES: [Player] Writes the given value to the byte at offset 0x105 of the object; virtual function 24 of Adept::Player and 3 more classes.
namespace Adept {
struct Player {
    char pad_0[0x105];
    unsigned char field_105;
    void vf18(unsigned char v);
};
}

// FUNCTION: 0050eca0
void Adept::Player::vf18(unsigned char v) {
    this->field_105 = v;
}
