// STATUS: MATCH
struct Quad_007cdb70 {
  int a; int b; int c; int d;
  // FUNCTION: 007cdb70
  Quad_007cdb70& Init(int x);
};
Quad_007cdb70& Quad_007cdb70::Init(int x) {
  c = 0; d = 0; a = x; b = 0;
  return *this;
}
