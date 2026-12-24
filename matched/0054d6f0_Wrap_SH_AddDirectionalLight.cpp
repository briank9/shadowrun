// STATUS: MATCH
// DOES: [Lights] Adds a directional light to the spherical-harmonics lighting, taking the direction from the object.
struct V3 {
  float x, y, z;
  V3() {}
  V3(const V3& o) { x = o.x; y = o.y; z = o.z; }
};
struct Obj { char pad[0x40]; V3 pos; };
struct SH { void AddDirectionalLight(int a, const V3* v, float c); void Wrap(int a, Obj* o, float c); };
// FUNCTION: 0054d6f0
void SH::Wrap(int a, Obj* o, float c) {
  V3 v(o->pos); AddDirectionalLight(a, &v, c);
}


