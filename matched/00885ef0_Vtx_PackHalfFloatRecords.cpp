// STATUS: MATCH
// DOES: [Effects] Writes the end point of a tracer or beam line into its corner points.
// NAME: sr::SegmentSet::WriteEndPoint
// Vtx_PackHalfFloatRecords: writes the same float3 as three D3DXFLOAT16 into each 32-byte record [start, start+count).
struct D3DXFLOAT16;
extern "C" D3DXFLOAT16* __stdcall D3DXFloat32To16Array(D3DXFLOAT16* pOut, const float* pIn, unsigned int n);
struct D3DXFLOAT16 {
  unsigned short value;
  D3DXFLOAT16() {}
  D3DXFLOAT16(float f) { D3DXFloat32To16Array(this, &f, 1); }
};
struct HalfRec {
  D3DXFLOAT16 v[3];
  char pad_6[0x1a];
};
struct VtxBuf {
  char pad_0[0xf0];
  HalfRec* recs;
  void PackHalf(int start, int count, const float* src);
};

// FUNCTION: 00885ef0
void VtxBuf::PackHalf(int start, int count, const float* src) {
  for (int i = start; i < start + count; i++) {
    HalfRec* r = &recs[i];
    r->v[0] = D3DXFLOAT16(src[0]);
    r->v[1] = D3DXFLOAT16(src[1]);
    r->v[2] = D3DXFLOAT16(src[2]);
  }
}
