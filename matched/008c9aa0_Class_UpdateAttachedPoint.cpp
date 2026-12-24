// STATUS: MATCH
// DOES: [Physics] Moves the third area that follows a character to his place.
// NAME: sr::BipedGlue::MoveThirdArea
struct Vec3 {
  float x, y, z;
};
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
};
void Struct_CopyWithZeroTail(Vec4 *dst, const Vec3 *src);
struct Attached {
  void SetPoseAndInterpolate(const Vec4 &point, float time);
};
struct Transform {
  char pad[0x24];
  Vec3 point;
};
struct Owner {
  char pad[0xe0];
  Attached *attached;
  void UpdateAttachedPoint(const Transform &t);
};

// FUNCTION: 008c9aa0
void Owner::UpdateAttachedPoint(const Transform &t) {
  if (attached) {
    Vec3 p;
    p.x = t.point.x;
    p.y = t.point.y;
    p.z = t.point.z;
    Vec4 point;
    Struct_CopyWithZeroTail(&point, &p);
    attached->SetPoseAndInterpolate(point, 0.0f);
  }
}
