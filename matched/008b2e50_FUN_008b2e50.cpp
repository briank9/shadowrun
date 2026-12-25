// STATUS: MATCH (unlisted_4567)
// DOES: [Camera] Stores the given value at offset 0x2c of the object behind the pointer at offset 0x18; does nothing when the 32-bit value at offset 0x18 of the object is zero.
// thiscall with one float arg: stores it at +0x2c of the object at this+0x18 when that pointer is non-null.
struct Inner { char pad_0[0x2c]; float field_2c; };
struct Outer {
  char pad_0[0x18];
  Inner* field_18;
  void SetField2c(float v);
};

// FUNCTION: 008b2e50
void Outer::SetField2c(float v) {
  if (field_18) field_18->field_2c = v;
}
