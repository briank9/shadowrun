// STATUS: MATCH
struct Rec3 {
  int a;
  float b;
  float c;
  int d;
  Rec3* Init();
};
// FUNCTION: 00602150
Rec3* Rec3::Init() {
  d = 0;
  a = -1;
  b = 0.0f;
  c = 0.0f;
  return this;
}
