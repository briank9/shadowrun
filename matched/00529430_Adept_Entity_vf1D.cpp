// STATUS: MATCH
namespace Adept {
struct Entity {
  char pad_4[0x24];
  int field_28;
  virtual void vf1D();
};

// FUNCTION: 00529430
void Entity::vf1D() {
  field_28 |= 0x30;
}
}
