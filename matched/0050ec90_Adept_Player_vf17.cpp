// STATUS: MATCH
// DOES: [Player] Writes the given value to the byte at offset 0x104 of the object; virtual function 23 of Adept::Player and 3 more classes.
namespace Adept {
struct Player {
    char pad_0[0x104];
    unsigned char field_104;
    unsigned char field_105;
    void vf17(unsigned char v);
    void vf18(unsigned char v);
};
}

// FUNCTION: 0050ec90
void Adept::Player::vf17(unsigned char v) {
    this->field_104 = v;
}
