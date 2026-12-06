// STATUS: MATCH
extern float g_defaultTimeStep;   // float constant 1/360 at 0x00f2880c

struct ScaleHolder {
  char pad_0[0x138];
  float scale_138;
  float timestep_13c;
  float Getter_TimeStepOrDefault(int p);
};

// FUNCTION: 00566490
float ScaleHolder::Getter_TimeStepOrDefault(int p) {
  if (p == 0) return timestep_13c;
  return g_defaultTimeStep;
}
