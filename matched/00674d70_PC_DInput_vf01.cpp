// STATUS: MATCH
namespace PC {
struct DInput {
  char pad_0[0x91];
  unsigned char field_91;
  void vf01();
};
}

// FUNCTION: 00674d70
void PC::DInput::vf01() {
  this->field_91 = 1;
}
