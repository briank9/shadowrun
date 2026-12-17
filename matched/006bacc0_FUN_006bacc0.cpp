// STATUS: 20.3% float clamp to [0,c]: original shares one store tail with comiss; ours branches
extern const float g_one_f0b038;

struct ClampObj {
  char pad[0xcc];
  float fcc;
  __declspec(noinline) void SetClamped(float x);
};

// FUNCTION: 006bacc0
__declspec(noinline) void ClampObj::SetClamped(float x)
{
  float hi = g_one_f0b038;
  float v = (x < 0.0f) ? 0.0f : x;
  if (v > hi) v = hi;
  fcc = v;
}
