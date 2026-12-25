// STATUS: MATCH
// DOES: [HUD] Plays the animation of the smartlink picture between its marks at offsets 0x6c and 0x70.
void __stdcall Xui_PropagateToChildrenChecked(void* scene, int a, int b, int c, int d, int e);

struct SmartlinkHud3 {
  char pad_0[4];
  void* xuiScene;
  char pad_8[0x64];
  int f6c;
  int f70;
  void vfX();
};

// FUNCTION: 0044f840
void SmartlinkHud3::vfX() {
  int a = f6c;
  int b = f70;
  void* scene = xuiScene;
  Xui_PropagateToChildrenChecked(scene, a, a, b, 0, 0);
}
