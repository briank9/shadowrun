// STATUS: MATCH
// DOES: [AI] Creates the knowledge of an AI about an opponent of whom only the place is known.
// NAME: sr::srThreat::srThreat_FromPlace
namespace gaia {
struct Threat {
  Threat(int a, int b, float c, float d);   // 0x005d0720
  virtual void vf00();
  char pad_4[0x4cc];
};
}

namespace sr {
struct srThreat : gaia::Threat {
  bool b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, b10, b11, b12, b13, b14, b15;   // +0x4d0
  float f0, f1;   // +0x4e0
  float f2;       // +0x4e8
  srThreat(int a, int b, float c, float d);
  virtual void vf00();
};

// FUNCTION: 009574f0
srThreat::srThreat(int a, int b, float c, float d)
  : gaia::Threat(a, b, c, d)
{
  f2 = c;
  b3 = false; b4 = false; b5 = false; b7 = false; b6 = false;
  b0 = false; b1 = false; b13 = false; b14 = false; b2 = false;
  b10 = false; b8 = false; b9 = false;
  f0 = 0.0f;
  f1 = 0.0f;
}
}
