// STATUS: MATCH
// DOES: [Camera] Returns the present value of a change over time (offset 0x2d0); works it out again first when the flag at offset 0x2c4 is set.
// Returns the float at +0x2d0 after calling a lerp on the sub-object at +0x2c4 when its flag byte is set.
struct Lerper {
  char flag;
  char pad_1[0xb];
  float value;
  void Lerp_ByRatioClamped();
};

struct Obj {
  char pad_0[0x2c4];
  Lerper lerp;
  float Getter_FloatAt2D0();
};

// FUNCTION: 00978820
float Obj::Getter_FloatAt2D0() {
  Lerper* p = &lerp;
  if (lerp.flag != 0) {
    p->Lerp_ByRatioClamped();
  }
  return p->value;
}
