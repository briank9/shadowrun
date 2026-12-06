// STATUS: MATCH
struct ObjectManager {
  char pad_0[0x7c];
  char field_7c;
  void vf07();
  void vf08();
};

// FUNCTION: 00723f00
void ObjectManager::vf07() {
  field_7c = 1;
}
