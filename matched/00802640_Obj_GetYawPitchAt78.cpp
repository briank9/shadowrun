// STATUS: MATCH
// DOES: [AI] Returns the angles for the direction at offset 0x78 through the first argument.
struct Vec3B { float x; float y; float z; void Set(const void* src); };
struct ObjB {
  char pad_0[0x78];
  void GetYawPitchAt78(Vec3B* out);
};
// FUNCTION: 0x00802640
void ObjB::GetYawPitchAt78(Vec3B* out) {
  Vec3B t;
  t.Set((char*)this + 0x78);
  out->x = t.x;
  out->y = t.y;
  out->z = t.z;
}
