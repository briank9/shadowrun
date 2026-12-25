// STATUS: MATCH
// NAME: sr::BipedGlue::SetTransform_008cad40
// DOES: [Physics] Puts the character in the physics world at a new place and moves the three areas around him; virtual function 21 of sr::BipedGlue.
struct HkGlue {
  void vf15(int a, int b, int c, int d);
};
struct BipedGlue : HkGlue {
  void Geom_UpdateBoundsAndSubmit(int a);
  void Bounds_BuildAndSubmit(int a);
  void Class_UpdateAttachedPoint(int a);
  void vf15(int a, int b, int c, int d);
};

// FUNCTION: 008cad40
void BipedGlue::vf15(int a, int b, int c, int d) {
  HkGlue::vf15(a, b, c, d);
  Geom_UpdateBoundsAndSubmit(a);
  Bounds_BuildAndSubmit(a);
  Class_UpdateAttachedPoint(a);
}
