// STATUS: 005d4f50 attempt 1
struct Tri5d4f50 { unsigned char b; int x; int y; };
int __stdcall Fn5d4320(int a, int b, int c, int d, int e, int f);
struct O5d4f50 {
  int f0;
  int f4;
  int f8;
  int fc;
  float f10;
  void Fn();
};
// FUNCTION: 005d4f50
void O5d4f50::Fn() {
  if (f4 != f8) {
    Tri5d4f50 t;
    t.b = 0;
    f8 = Fn5d4320(f8, f8, f4, t.b, t.x, t.y);
  }
  f10 = 0.0f;
}
