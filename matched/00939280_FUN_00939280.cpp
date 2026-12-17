// STATUS: 38.2% counter g_195a208 is read into the base id and incremented late in the original; the Sub at +0x10 is built after the g store (placement form adds a null check). Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_195a208;
struct Sub280 {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  int a;
  int b;
  Sub280();
};
struct Base280 {
  char flag;
  int id;
  Base280();
};
struct Outer280 : Base280 {
  char pad4[4];
  Sub280 sub;
  Outer280();
  virtual void OV();
};

Base280::Base280() { id = g_195a208; flag = 0; }
Sub280::Sub280() { flag = 0; a = 0; b = 0x80000000; }

// FUNCTION: 00939280
Outer280::Outer280() : Base280() { g_195a208 = id + 1; }
void Outer280::OV() {}
void Sub280::SV() {}
