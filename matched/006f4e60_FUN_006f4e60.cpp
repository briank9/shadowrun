// STATUS: MATCH
// DOES: [Rendering] Returns 800, or 1280 when the screen of the computer is at least 1280 pixels wide.
extern "C" __declspec(dllimport) int __stdcall ImpMetric006f(int which);

// FUNCTION: 006f4e60
int __cdecl F_006f4e60() {
  int v = ImpMetric006f(0);
  int r = (v < 0x500);
  return ((r - 1) & 0x1e0) + 0x320;
}
