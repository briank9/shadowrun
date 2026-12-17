// STATUS: 38.2% counter g_195a208 is read into the base id and incremented late in the original; the Sub at +0x10 is built after the g store (placement form adds a null check). Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_195a208;
struct Sub5b0 {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  int a;
  int b;
  Sub5b0();
};
struct Base5b0 {
  char flag;
  int id;
  Base5b0();
};
struct Outer5b0 : Base5b0 {
  char pad4[4];
  Sub5b0 sub;
  Outer5b0();
  virtual void OV();
};

Base5b0::Base5b0() { id = g_195a208; flag = 0; }
Sub5b0::Sub5b0() { flag = 0; a = 0; b = 0x80000000; }

// FUNCTION: 009395b0
Outer5b0::Outer5b0() : Base5b0() { g_195a208 = id + 1; }
void Outer5b0::OV() {}
void Sub5b0::SV() {}
