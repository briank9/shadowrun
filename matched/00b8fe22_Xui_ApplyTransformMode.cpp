// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Works out the matrix from the box of a figure to its fill (texture or colour gradient), with moving, turning and scaling.
// NAME: XuiFill_GetMatrix
struct D3DXMATRIX { float m[4][4]; };

D3DXMATRIX* __stdcall D3DXMatrixScaling(D3DXMATRIX* out, float sx, float sy, float sz);
D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* out, float x, float y, float z);
D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* out, const D3DXMATRIX* a, const D3DXMATRIX* b);

struct ParamSink;
int __stdcall Call_SetParamIfPresent(ParamSink* p, unsigned* a, unsigned* b);

struct Element {
  char pad_0[0x8];
  ParamSink* m_sink;                                   // +0x08
  char pad_c[0x1c];
  float m_x, m_y, m_z;                                 // +0x28
  char pad_34[0x10];
  D3DXMATRIX m_xform;                                  // +0x44
  unsigned short m_flags;                              // +0x84
  short pad_86;
  int m_mode;                                          // +0x88
  void ProjectRotatedPoints(float x, float y, float w, float h);
  void BuildRotScale(float w, float h);
  void BuildTransformMatrix(float w, float h);
  void ThunkBuildTransformMatrix(float w, float h);
  void ApplyTransformMode(D3DXMATRIX* out, float w, float h);
};

// FUNCTION: 00b8fe22
void Element::ApplyTransformMode(D3DXMATRIX* out, float w, float h) {
  D3DXMATRIX result;
  int mode = m_mode;
  if (!(m_flags & 0x300)) {
    if (mode == 4) {
      BuildRotScale(w, h);
      unsigned uw, uh;
      Call_SetParamIfPresent(m_sink, &uw, &uh);
      D3DXMATRIX scale;
      D3DXMatrixScaling(&scale, 1.0f / (float)uw, 1.0f / (float)uh, 1.0f);
      D3DXMatrixMultiply(&result, &m_xform, &scale);
    } else if (mode == 2) {
      BuildTransformMatrix(w, h);
      result = m_xform;
    } else if (mode == 3) {
      ThunkBuildTransformMatrix(w, h);
      result = m_xform;
    }
    D3DXMATRIX trans;
    D3DXMatrixTranslation(&trans, m_x, m_y, m_z);
    D3DXMatrixMultiply(&result, &result, &trans);
  } else {
    float fw = w, fh = h;
    if (mode == 4) {
      Call_SetParamIfPresent(m_sink, (unsigned*)&fw, (unsigned*)&fh);
      fw = (float)*(unsigned*)&fw;
      fh = (float)*(unsigned*)&fh;
    } else if (mode == 2) {
      fw = fh = (w < h) ? w : h;
    } else if (mode == 3) {
      fw = fh = (w > h) ? w : h;
    }
    ProjectRotatedPoints(w, h, fw, fh);
    result = m_xform;
  }
  *out = result;
}
