// STATUS: MATCH
// gaia::Difficulty::vf0E: blends one of five lerp curves at the current difficulty value; other ids go to the base.
// FLAGS: /O2 /Gy /EHsc
// DOES: [AI] Returns a setting of the difficulty by number: damage of bots against bots and against players, health, speed and turning speed of bots.
// NAME: gaia::Difficulty::GetValue
struct LerpF {
  float ModeBlendFloat(float t);                     // 0x52e460
};

namespace Adept {
struct Difficulty {
  virtual float vf0E(int i);                         // 0x52e410
  int pad_4[2];
  float value;                                       // +0xc
  float Value() const { return value; }
};
}

namespace gaia {
struct Difficulty : Adept::Difficulty {
  LerpF* curves[5];                                  // +0x10
  virtual float vf0E(int i);
};

// FUNCTION: 005cc600
float Difficulty::vf0E(int i) {
  switch (i) {
  case 0: return curves[0]->ModeBlendFloat(Value());
  case 1: return curves[1]->ModeBlendFloat(Value());
  case 2: return curves[2]->ModeBlendFloat(Value());
  case 3: return curves[3]->ModeBlendFloat(Value());
  case 4: return curves[4]->ModeBlendFloat(Value());
  }
  return Adept::Difficulty::vf0E(i);
}
}
