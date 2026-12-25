// STATUS: MATCH
// DOES: [AI] Creates what the AI knows about an opponent, starting from a place, with all marks off.
// sr::srThreat::ctor_dtor (constructor)
namespace gaia {
struct Threat { char pad_4[0x4cc]; Threat(int a, int b, int c, float d, int e); virtual ~Threat(); };
}
namespace sr {
struct ThreatFlags : gaia::Threat {
  bool f[0xf];
  __forceinline ThreatFlags(int a, int b, int c, float d, int e) : gaia::Threat(a, b, c, d, e)
  { f[3] = 0; f[4] = 0; f[5] = 0; f[7] = 0; f[6] = 0; f[0] = 0; f[1] = 0; f[0xd] = 0; f[0xe] = 0; f[2] = 0; f[10] = 0; f[8] = 0; f[9] = 0; }
};
struct srThreat : ThreatFlags {
  float f4e0, f4e4, f4e8;
  srThreat(int a, int b, int c, float d, int e);
};
// FUNCTION: 00957420
srThreat::srThreat(int a, int b, int c, float d, int e) : ThreatFlags(a, b, c, d, e)
{
  f4e8 = 0.0f;
  f4e0 = 0.0f;
  f4e4 = 0.0f;
}
}
