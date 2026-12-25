// STATUS: MATCH
// DOES: [Input] Sets the byte at offset 0x91 of the object to 1; virtual function 1 of PC::DInput.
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
