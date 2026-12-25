// STATUS: MATCH
// DOES: [Network] Creates a record of one 120-byte entry at offset 0x10 with an unset 64-bit number at the start and the flag at offset 8 off.
void __stdcall Init6796x(void* p, int sz, int flag, void* f1, void* f2);
extern void Fx6796a();
extern void Fx6796b();
struct C661240 {
  int a; int b; unsigned char f8; char pad[7]; unsigned char q[0x78 - 0x10];
  C661240& Init();
};
// FUNCTION: 00661240
C661240& C661240::Init() {
  a = 0;
  b = 0x80000000;
  Init6796x(&q[0], 0x78, 1, (void*)Fx6796b, (void*)Fx6796a);
  f8 = 0;
  return *this;
}
