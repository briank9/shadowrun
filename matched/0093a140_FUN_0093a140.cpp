// STATUS: 38.2% counter g_195a208 is read into the base id and incremented late in the original; the Sub at +0x10 is built after the g store (placement form adds a null check). Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_195a208;
struct Sub140 {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  int a;
  int b;
  Sub140();
};
struct Base140 {
  char flag;
  int id;
  Base140();
};
struct Outer140 : Base140 {
  char pad4[4];
  Sub140 sub;
  Outer140();
  virtual void OV();
};

Base140::Base140() { id = g_195a208; flag = 0; }
Sub140::Sub140() { flag = 0; a = 0; b = 0x80000000; }

// FUNCTION: 0093a140
Outer140::Outer140() : Base140() { g_195a208 = id + 1; }
void Outer140::OV() {}
void Sub140::SV() {}
