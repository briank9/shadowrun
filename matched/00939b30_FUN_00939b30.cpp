// STATUS: 38.2% counter g_195a208 is read into the base id and incremented late in the original; the Sub at +0x10 is built after the g store (placement form adds a null check). Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_195a208;
struct Subb30 {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  int a;
  int b;
  Subb30();
};
struct Baseb30 {
  char flag;
  int id;
  Baseb30();
};
struct Outerb30 : Baseb30 {
  char pad4[4];
  Subb30 sub;
  Outerb30();
  virtual void OV();
};

Baseb30::Baseb30() { id = g_195a208; flag = 0; }
Subb30::Subb30() { flag = 0; a = 0; b = 0x80000000; }

// FUNCTION: 00939b30
Outerb30::Outerb30() : Baseb30() { g_195a208 = id + 1; }
void Outerb30::OV() {}
void Subb30::SV() {}
