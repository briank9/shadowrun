// STATUS: 005930c0 attempt 1
struct P8_5930 { int a; int b; };
void __stdcall Free5909f0(int p);
void Use592ff0(P8_5930* p);
struct O5930 {
  int f0;
  int pad4;
  int f8;
  void Fn(int x);
};
// FUNCTION: 005930c0
void O5930::Fn(int x) {
  P8_5930 out;
  P8_5930 tmp;
  tmp.a = f8;
  tmp.b = 0;
  if (f0 != 0) Free5909f0(f0);
  Use592ff0(&out);
}
