// STATUS: MATCH
// NAME: CSRSmartlinkHUD::PlayClosing
// DOES: [HUD] Starts to close the smartlink picture and plays its closing animation.
void __stdcall Xui_PropagateToChildrenChecked(void* scene, int a, int b, int c, int d, int e);

struct CSRSmartlinkHUD {
  char pad_0[4];
  void* xuiScene;
  char pad_8[0x4c];
  int field_54;
  char pad_58[0xc];
  int field_64;
  char pad_68[0x8];
  int field_70;
  void vf16();
};

// FUNCTION: 0044f800
void CSRSmartlinkHUD::vf16() {
  int a = field_70;
  int b = field_64;
  void* scene = xuiScene;
  field_54 = 4;
  Xui_PropagateToChildrenChecked(scene, a, a, b, 0, 1);
}
