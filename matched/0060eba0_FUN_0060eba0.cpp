// STATUS: MATCH
struct Rec_0060eba0 {
  char pad[4];
  float f4;
  char pad2[0xc];
  int f14;
  void Reset();
};

// FUNCTION: 0060eba0
void Rec_0060eba0::Reset() {
  f14 = 0;
  f4 = 3.402823466e38f;
}
