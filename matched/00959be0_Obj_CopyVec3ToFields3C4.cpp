// STATUS: MATCH
// DOES: [Characters] Copies 12 bytes from the given record to the object (offset 0x3c4) and copies 12 bytes from the given record to the object (offset 0x3d0); used by sr::Biped::SetTransform.
struct Obj {
  char pad_0[0x3c4];
  float f3c4, f3c8, f3cc;
  float f3d0, f3d4, f3d8;
  void CopyVec3ToFields3C4(const float* p);
};

// FUNCTION: 00959be0
void Obj::CopyVec3ToFields3C4(const float* p) {
  f3c4 = p[0];
  f3c8 = p[1];
  f3cc = p[2];
  f3d0 = p[0];
  f3d4 = p[1];
  f3d8 = p[2];
}
