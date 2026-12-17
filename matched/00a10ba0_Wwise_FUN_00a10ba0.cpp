// STATUS: 57.1% (vcall forwarder: cl 14 /O1 pushes [esp+4] directly, original loads it into edx first)
// FLAGS: /O1 /Gy
struct WwiseVirt { virtual int Call(void* a); };

// FUNCTION: 00a10ba0
int Wwise_FUN_00a10ba0(void* a, WwiseVirt* b)
{
  return b->Call(a);
}
