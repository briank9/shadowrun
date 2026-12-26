// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the blending of the graphics device for the blend mode of the context (1 to 6: normal, additive, subtractive and others).
// NAME: XuiRenderContext_ApplyBlendMode
struct Device {
  struct VTable {
    void *pad[12];
    int (__stdcall *SetRenderState)(Device *, int, int);
  } *vt;
};
struct Xui {
  Device *device;
  char pad[0xd0 - 4];
  int mode;
  void ApplyModeProperties();
};

// FUNCTION: 00ba3821
void Xui::ApplyModeProperties() {
  int op = 1, src = 5, dst = 6;
  switch (mode) {
  case 1: break;
  case 2: src = 1; dst = 3; break;
  case 3: op = 4; src = 2; dst = 2; break;
  case 4: op = 5; src = 2; dst = 2; break;
  case 5: dst = 2; break;
  case 6: op = 2; dst = 2; break;
  default: return;
  }
  device->vt->SetRenderState(device, 0xab, op);
  device->vt->SetRenderState(device, 0x13, src);
  device->vt->SetRenderState(device, 0x14, dst);
}
