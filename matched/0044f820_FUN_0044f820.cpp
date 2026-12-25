// STATUS: MATCH
// DOES: [HUD] Plays the animation of the smartlink picture between its marks at offsets 0x68 and 0x6c.
void __stdcall Xui_PropagateToChildrenChecked(void* scene, int a, int b, int c, int d, int e);

struct SmartlinkHud2 {
  char pad_0[4];
  void* xuiScene;
  char pad_8[0x60];
  int f68;
  int f6c;
  int f70;
  void vfX();
};

// FUNCTION: 0044f820
void SmartlinkHud2::vfX() {
  int a = f68;
  int b = f6c;
  void* scene = xuiScene;
  Xui_PropagateToChildrenChecked(scene, a, a, b, 0, 0);
}
