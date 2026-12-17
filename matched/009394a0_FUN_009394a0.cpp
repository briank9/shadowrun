// STATUS: 38.2% counter g_195a208 is read into the base id and incremented late in the original; the Sub at +0x10 is built after the g store (placement form adds a null check). Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_195a208;
struct Sub4a0 {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  int a;
  int b;
  Sub4a0();
};
struct Base4a0 {
  char flag;
  int id;
  Base4a0();
};
struct Outer4a0 : Base4a0 {
  char pad4[4];
  Sub4a0 sub;
  Outer4a0();
  virtual void OV();
};

Base4a0::Base4a0() { id = g_195a208; flag = 0; }
Sub4a0::Sub4a0() { flag = 0; a = 0; b = 0x80000000; }

// FUNCTION: 009394a0
Outer4a0::Outer4a0() : Base4a0() { g_195a208 = id + 1; }
void Outer4a0::OV() {}
void Sub4a0::SV() {}
