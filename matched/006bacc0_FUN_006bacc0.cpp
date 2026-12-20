// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast /MD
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
