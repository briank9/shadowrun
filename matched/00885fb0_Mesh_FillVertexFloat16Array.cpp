// STATUS: MATCH
// DOES: [Effects] Writes the start point of a tracer or beam line into its corner points.
// NAME: sr::SegmentSet::WriteStartPoint
// Mesh: fill vertex half-float positions (D3DXFLOAT16 per component) for a range of vertices.
struct D3DXFLOAT16;
extern "C" D3DXFLOAT16* __stdcall D3DXFloat32To16Array(D3DXFLOAT16* pOut, const float* pIn, unsigned int n);

struct D3DXFLOAT16 {
  unsigned short value;
  D3DXFLOAT16() {}
  D3DXFLOAT16(float f) { D3DXFloat32To16Array(this, &f, 1); }
};

struct Vec3 { float x, y, z; };

struct Vertex {
  char pad_0[8];
  D3DXFLOAT16 x, y, z;
  char pad_e[0x20 - 0xe];
};

struct Mesh {
  char pad_0[0xf0];
  Vertex* verts;
  void FillPositions(int start, int count, const Vec3* v);
};

// FUNCTION: 00885fb0
void Mesh::FillPositions(int start, int count, const Vec3* v) {
  for (int i = start; i < start + count; i++) {
    Vertex* p = &verts[i];
    p->x = D3DXFLOAT16(v->x);
    p->y = D3DXFLOAT16(v->y);
    p->z = D3DXFLOAT16(v->z);
  }
}
