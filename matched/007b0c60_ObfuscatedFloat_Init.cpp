// STATUS: MATCH
// DOES: [Core] Creates an object with a scrambled number: sets up the number at offset 8 and marks it at offset 4.
struct ObfuscatedTypeOf_int {
  void ctor_dtor();
};

struct ObfuscatedIntField {
  char pad_0[4];
  unsigned char field_4;
  char pad_5[3];
  ObfuscatedTypeOf_int field_8;
  ObfuscatedIntField* Ctor_ObfuscatedIntField();
};

// FUNCTION: 007b0c60
ObfuscatedIntField* ObfuscatedIntField::Ctor_ObfuscatedIntField() {
  field_8.ctor_dtor();
  field_4 = 1;
  return this;
}
