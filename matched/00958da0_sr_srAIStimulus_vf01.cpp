// STATUS: MATCH
extern float g_f0b098;

namespace sr {
struct srAIStimulus {
  char pad_0[0x68];
  char field_68;
  float field_6c;
  void Tail5f6e60();
  void vf01();
};
}

// FUNCTION: 00958da0
void sr::srAIStimulus::vf01() {
  float v = g_f0b098;
  field_68 = 0;
  field_6c = v;
  Tail5f6e60();
}
