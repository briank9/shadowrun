// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls virtual function 00 of the second argument with the first argument and returns its result.
// NAME: Wwise_CallVirtual_00_00a10ba0
struct WwiseVirt { virtual int Call(void* a); };

// FUNCTION: 00a10ba0
int Wwise_FUN_00a10ba0(void* a, WwiseVirt* b)
{
  return b->Call(a);
}
