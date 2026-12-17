// STATUS: 38.2% counter g_195a208 is read into the base id and incremented late in the original; the Sub at +0x10 is built after the g store (placement form adds a null check). Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_195a208;
struct Suba20 {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  int a;
  int b;
  Suba20();
};
struct Basea20 {
  char flag;
  int id;
  Basea20();
};
struct Outera20 : Basea20 {
  char pad4[4];
  Suba20 sub;
  Outera20();
  virtual void OV();
};

Basea20::Basea20() { id = g_195a208; flag = 0; }
Suba20::Suba20() { flag = 0; a = 0; b = 0x80000000; }

// FUNCTION: 00939a20
Outera20::Outera20() : Basea20() { g_195a208 = id + 1; }
void Outera20::OV() {}
void Suba20::SV() {}
