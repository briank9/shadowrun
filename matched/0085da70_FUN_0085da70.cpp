// STATUS: 48.3% vptr store (member Poly at +0xc) comes first in ours; original stores it after the +0x10 byte (member init order not reproduced; placement new adds a null check)
struct Poly { Poly() {} virtual void f(); };
struct Outer {
  int pad[3];
  Poly p;
  unsigned char a10;
  char pad11[0x3f];
  unsigned h50;
  char pad54[0xc];
  unsigned char a60;
  char pad61[0x17];
  unsigned char a78;
  Outer();
};
// FUNCTION: 0085da70 ??0Outer@@QAE@XZ
Outer::Outer() { h50 = 0x80000000; a10 = 0; a60 = 2; a78 = 0; }
