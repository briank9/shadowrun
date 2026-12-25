// STATUS: MATCH
// DOES: [Effects] Stores the given values at 8 places from offset 0x68 to 0x84 of the object; used by sr::srEvent::SpawnObjects.
struct Vec3 {
  float x, y, z;
};
struct Obj {
  char pad[0x68];
  Vec3 first, second;
  float a, b;
  void SetEightFieldsFrom0x68(Vec3 u, Vec3 v, float s, float t);
};

// FUNCTION: 008db4a0
void Obj::SetEightFieldsFrom0x68(Vec3 u, Vec3 v, float s, float t) {
  first.x = u.x;
  first.y = u.y;
  first.z = u.z;
  a = s;
  second.x = v.x;
  second.y = v.y;
  second.z = v.z;
  b = t;
}
