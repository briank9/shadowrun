// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct WwiseVirt { virtual int Call(void* a); };

// FUNCTION: 00a111f0
int Wwise_FUN_00a111f0(void* a, WwiseVirt* b)
{
  return b->Call(a);
}
