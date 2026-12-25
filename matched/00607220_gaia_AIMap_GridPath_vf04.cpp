// STATUS: MATCH twin of 006063c0
// DOES: [AI] Returns the position of a cell on a walking path from its key.
struct Bounds { int pad[5]; float x, y, z; Bounds(); };   // ctor 0x5e6e40
void Obj_DecodePackedFields(void* src, Bounds* b);            // 0x5e8da0 cdecl
namespace gaia {
struct AIMap_GridPath {
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
  virtual void vf04(float* out, void* src);
};
// FUNCTION: 00607220
void AIMap_GridPath::vf04(float* out, void* src) {
  Bounds b;
  Obj_DecodePackedFields(src, &b);
  out[0] = b.x; out[1] = b.y; out[2] = b.z;
}
}
