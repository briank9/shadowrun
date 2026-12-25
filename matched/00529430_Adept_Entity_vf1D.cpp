// STATUS: MATCH
// DOES: [Objects] Sets the bits 0x30 in the 32-bit value at offset 0x28 of the object; virtual function 29 of Adept::Entity and 6 more classes.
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
