// STATUS: MATCH
// DOES: [Core] Stores the first argument at +0x2c of the object and stores the second argument at +0x30.
// NAME: Obj_StoreValues_00bcecd0
struct S00bcecd0 {
  char pad0[0x2c];
  float a;
  float b;
  void Set(float x, float y);
};

// FUNCTION: 00bcecd0
void S00bcecd0::Set(float x, float y) {
  a = x;
  b = y;
}
