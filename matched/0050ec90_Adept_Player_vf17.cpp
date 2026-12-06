// STATUS: MATCH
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
