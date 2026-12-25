// STATUS: MATCH
// DOES: [Core] Sets the byte at offset 0xc0 of the object to 1 and sets the values at offsets 0xc4 and 0xc8 of the object to zero.
struct Obj93ee50 {
  char pad_0[0xc0];
  unsigned char b0;
  int f4;
  float f8;
  void Init();
};

// FUNCTION: 0093ee50
void Obj93ee50::Init() {
  b0 = 1;
  f4 = 0;
  f8 = 0.0f;
}
