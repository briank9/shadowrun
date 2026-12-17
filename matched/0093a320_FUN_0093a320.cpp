// STATUS: 38.2% counter g_195a208 is read into the base id and incremented late in the original; the Sub at +0x10 is built after the g store (placement form adds a null check). Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_195a208;
struct Sub320 {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  int a;
  int b;
  Sub320();
};
struct Base320 {
  char flag;
  int id;
  Base320();
};
struct Outer320 : Base320 {
  char pad4[4];
  Sub320 sub;
  Outer320();
  virtual void OV();
};

Base320::Base320() { id = g_195a208; flag = 0; }
Sub320::Sub320() { flag = 0; a = 0; b = 0x80000000; }

// FUNCTION: 0093a320
Outer320::Outer320() : Base320() { g_195a208 = id + 1; }
void Outer320::OV() {}
void Sub320::SV() {}
