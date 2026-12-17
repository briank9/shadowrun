// STATUS: 86.2% partial; see log
struct Befc50 {
  void* Fn(int a);
};
void __stdcall Init_584cc0(void* self, int a, int b, int c, int d);

// FUNCTION: 00befc50
void* Befc50::Fn(int a) {
  Init_584cc0(this, a, 0x30, 4, 0x6124a0);
  return this;
}
