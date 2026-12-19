// STATUS: MATCH (16-byte struct Arg16 { double lo; int a; int b; } passed by value to __stdcall State_SetByFlag, 50/50B)
struct Arg16 {
  double lo;
  int a;
  int b;
  Arg16() : lo(0.0), a(0) {}
};
void __stdcall State_SetByFlag(int p, Arg16 arg);

// FUNCTION: 0x0074f3f0
void __stdcall Wrap_SetStateByFlag(int p) {
  State_SetByFlag(p, Arg16());
}
