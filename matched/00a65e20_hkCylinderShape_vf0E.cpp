// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct V { float x, y, z, w;
  void setAdd4(const V& a, const V& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  void mul4(float s) { x *= s; y *= s; z *= s; w *= s; } };
struct Shape { char pad[0x20]; V a, b; void vf0E(V& out); };
// DOES: [Physics] Writes the middle of the two cylinder end points.
// FUNCTION: 00a65e20
void Shape::vf0E(V& out) { out.setAdd4(a, b); out.mul4(0.5f); }
