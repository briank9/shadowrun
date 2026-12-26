// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Returns the line height of a font, rounded up to whole pixels.
// NAME: XuiFont_GetLineHeight
void __stdcall Obj_FloorFieldAndRound_floorf(float x);
void Math_RoundToInt64();

struct Obj_FloorFieldAndRound_O {
  char pad_0[0x34];
  float field_34;
  void FloorFieldAndRound();
};

// FUNCTION: 00ba7738
void Obj_FloorFieldAndRound_O::FloorFieldAndRound() {
  volatile float t = field_34;
  Obj_FloorFieldAndRound_floorf(t);
  Math_RoundToInt64();
}
