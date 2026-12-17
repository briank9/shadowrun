// STATUS: 38.2% counter g_195a208 is read into the base id and incremented late in the original; the Sub at +0x10 is built after the g store (placement form adds a null check). Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_195a208;
struct Sub170 {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  int a;
  int b;
  Sub170();
};
struct Base170 {
  char flag;
  int id;
  Base170();
};
struct Outer170 : Base170 {
  char pad4[4];
  Sub170 sub;
  Outer170();
  virtual void OV();
};

Base170::Base170() { id = g_195a208; flag = 0; }
Sub170::Sub170() { flag = 0; a = 0; b = 0x80000000; }

// FUNCTION: 00939170
Outer170::Outer170() : Base170() { g_195a208 = id + 1; }
void Outer170::OV() {}
void Sub170::SV() {}
