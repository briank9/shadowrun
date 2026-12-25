// STATUS: MATCH
// NAME: gaia::Timer::GetElapsed
// DOES: [Scripts] Returns how long a timer of the mission script has run: until now, or until it was stopped.
// FLAGS: /O2 /Gy /EHsc
struct Other5cd430 { char pad0[0x30]; double d30; };
extern Other5cd430* g_other5cd430;

struct S5cd430 {
  char pad0[8];
  double d8;
  char pad1[0x20 - 0x10];
  double d20;
  char pad2[0x2c - 0x28];
  char flag;
  double Diff() const;
};

// FUNCTION: 005cd430
double S5cd430::Diff() const {
  return (flag ? g_other5cd430->d30 : d20) - d8;
}
