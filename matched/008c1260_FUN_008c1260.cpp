// STATUS: MATCH (automatch: twin of 0051b160)
// DOES: [Shared] Sets the byte at offset 0x28 of the object to 1.
namespace Adept {
struct Cinema {
  char pad_4[0x24];
  char field_28;
  virtual void vf16();
};

// FUNCTION: 008c1260
void Cinema::vf16() {
  field_28 = 1;
}
}
