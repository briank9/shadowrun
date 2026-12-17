// STATUS: MATCH
struct Rec_004b9410 {
  float a;
  char pad1[4];
  int b;
  char pad2[0x10];
  int c;
  void Init(float v);
};

// FUNCTION: 004b9410
void Rec_004b9410::Init(float v) {
  a = v;
  b = 0;
  c = 0;
}
