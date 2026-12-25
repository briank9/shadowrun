// STATUS: MATCH
// DOES: [Shared] Sets the byte at offset 0x10c of the object to zero.
namespace sr {
struct ObjectManager {
  char pad_0[0x10c];
  unsigned char field_10c;
  void vf1C();
};
}

// FUNCTION: 0071da30
void sr::ObjectManager::vf1C() {
  this->field_10c = 0;
}
