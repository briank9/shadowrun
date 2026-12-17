// STATUS: MATCH (automatch: twin of 0071da20)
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
