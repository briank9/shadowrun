// STATUS: MATCH
// DOES: [Objects] Sets the byte at offset 0x170 of the object to 1; virtual function 4 of sr::ObjectManager.
namespace sr {
struct ObjectManager {
  char pad_0[0x170];
  unsigned char field_170;
  void vf04();
};
}

// FUNCTION: 00723f50
void sr::ObjectManager::vf04() {
  this->field_170 = 1;
}
