// STATUS: 45.8% if/else if in-place clamp (up from 20.3%)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float g_one_f0b038;
struct ClampObj {
  char pad[0xcc];
  float fcc;
  __declspec(noinline) void SetClamped(float x);
};
// FUNCTION: 006bacc0
__declspec(noinline) void ClampObj::SetClamped(float x)
{
  if (x < 0.0f) x = 0.0f;
  else if (x > g_one_f0b038) x = g_one_f0b038;
  fcc = x;
}
