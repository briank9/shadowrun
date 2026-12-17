// STATUS: 38.2% counter g_195a208 is read into the base id and incremented late in the original; the Sub at +0x10 is built after the g store (placement form adds a null check). Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_195a208;
struct Sub390 {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  int a;
  int b;
  Sub390();
};
struct Base390 {
  char flag;
  int id;
  Base390();
};
struct Outer390 : Base390 {
  char pad4[4];
  Sub390 sub;
  Outer390();
  virtual void OV();
};

Base390::Base390() { id = g_195a208; flag = 0; }
Sub390::Sub390() { flag = 0; a = 0; b = 0x80000000; }

// FUNCTION: 00939390
Outer390::Outer390() : Base390() { g_195a208 = id + 1; }
void Outer390::OV() {}
void Sub390::SV() {}
