// STATUS: MATCH
// DOES: [AI] Creates an empty platoon, one group of squads.
// NAME: gaia::Platoon::Platoon
namespace gaia {
struct AI {
  AI(int a);
  virtual ~AI();
  char pad_4[0x178 - 4];
};
struct Member {
  Member();
  ~Member();
  int d[11];
};
struct Platoon : AI {
  bool f178, f179, f17a, f17b;
  Member m1;           // +0x17c
  Member m2;           // +0x1a8
  int f1d4;
  int f1d8;
  bool f1dc;
  double f1e0;
  double f1e8;
  bool f1f0;
  Platoon(int a);
  virtual ~Platoon();
};

// FUNCTION: 005a2190
Platoon::Platoon(int a) : AI(a)
{
  f1d8 = 0;
  f1d4 = 0;
  f17a = false;
  f178 = false;
  f179 = false;
  f17b = false;
  f1dc = false;
  f1e0 = -99.0;
  f1e8 = -99.0;
  f1f0 = true;
}
}
