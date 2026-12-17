// STATUS: MATCH
struct Set470 { char pad[0x28]; int f28; };
struct Eng470 { int Sub(int a); };
extern Eng470* DAT_0195ae54;
int __stdcall Helper470(Set470* s, int k, void* p);
// FUNCTION: 00990470
int __stdcall FUN_00990470(Set470* s, void* p) {
  Helper470(s, 0xd, p);
  return DAT_0195ae54->Sub(s->f28);
}
