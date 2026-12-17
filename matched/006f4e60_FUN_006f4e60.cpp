// STATUS: MATCH
extern "C" __declspec(dllimport) int __stdcall ImpMetric006f(int which);

// FUNCTION: 006f4e60
int __cdecl F_006f4e60() {
  int v = ImpMetric006f(0);
  int r = (v < 0x500);
  return ((r - 1) & 0x1e0) + 0x320;
}
