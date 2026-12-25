// STATUS: MATCH (automatch: twin of 0071da20)
// DOES: [Shared] Sets the byte at offset 0x10c of the object to zero.
namespace sr {
struct ObjectManager {
  char pad_0[0x10c];
  unsigned char field_10c;
  void vf1C();
};
}

// FUNCTION: 0071d920
void sr::ObjectManager::vf1C() {
  this->field_10c = 0;
}
