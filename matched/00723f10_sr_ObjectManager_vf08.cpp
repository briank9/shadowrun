// STATUS: MATCH
struct ObjectManager {
  char pad_0[0x7c];
  char field_7c;
  void vf07();
  void vf08();
};

// FUNCTION: 00723f10
void ObjectManager::vf08() {
  field_7c = 0;
}
