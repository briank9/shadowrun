// STATUS: 98.4% frame is 0x2c bytes (original sub esp,0x1c): the aligned local is padded to 32 bytes
struct Sweep {
  int v[7];
  void Apply(int a, int b);
};

struct Owner {
  void Axis(Sweep* s, float f, int a, int b);
  void Forward(int p1, int p2, float p3, int p4, int p5);
};

// FUNCTION: 00b71300
void Owner::Forward(int p1, int p2, float p3, int p4, int p5) {
  __declspec(align(16)) Sweep local;
  local.Apply(p1, p2);
  Axis(&local, p3, p4, p5);
}
