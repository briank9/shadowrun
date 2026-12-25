// STATUS: MATCH
// DOES: [App] Returns a standard height for the window, chosen by the width and shape of the screen.
// Display_PickWindowHeight: 600 below 1280 pixels screen width, else 720 for wide (aspect > 1.5) screens, 960 otherwise.
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int nIndex);

// FUNCTION: 006f5270
int Display_PickWindowHeight() {
  if (GetSystemMetrics(0) >= 0x500) {
    float w = (float)GetSystemMetrics(0);
    float h = (float)GetSystemMetrics(1);
    float ratio = (double)w / (double)h;
    int wide = ratio > 1.5f;
    return (char)wide ? 720 : 960;
  }
  return 600;
}
