// STATUS: MATCH (unlisted_4567)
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
