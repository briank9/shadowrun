// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Draws the outline of a figure with a line width of at least 1; builds the strip again when the width changes.
// NAME: XuiFigureMesh_DrawStroke
struct Device {
  struct VTable {
    void *pad[22];
    int (__stdcall *Draw)(Device *, int, int, void *, int);
  } *vt;
};
struct Xui {
  char pad[8];
  int count;
  char pad_c[8];
  void *vertices;
  int field18;
  int length;
  float scale;
  char pad24[0x14];
  int segments;
  int UpdateScale(float value);
  int DrawScaledItem(Device **device, float value, int useLength);
};

// FUNCTION: 00ba4568
int Xui::DrawScaledItem(Device **device, float value, int useLength) {
  if (value < 1.0f || count < 2)
    return 0;
  if (value != scale) {
    int hr = UpdateScale(value);
    if (hr < 0)
      return hr;
    scale = value;
  }
  int n = length;
  if (!useLength)
    n = segments * 5 - 8;
  return (*device)->vt->Draw(*device, 5, n, vertices, 8);
}
