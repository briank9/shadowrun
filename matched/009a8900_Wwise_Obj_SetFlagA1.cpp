// STATUS: MATCH
// DOES: [Audio] Stores the low byte of the argument at +0xa1 of the object; used by Wwise_Voice_CreateAndStartFromHash and 1 more function.
namespace Adept {
struct Player {
    char pad_0[0xa1];
    unsigned char field_104;
    unsigned char field_105;
    void vf17(unsigned char v);
    void vf18(unsigned char v);
};
}

// FUNCTION: 009a8900
void Adept::Player::vf17(unsigned char v) {
    this->field_104 = v;
}
