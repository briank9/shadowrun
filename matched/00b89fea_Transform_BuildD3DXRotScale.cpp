// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Computes the texture matrix of a fill from scale and rotation about the middle of a box given in pixels.
// NAME: XuiFill_BuildMatrixPixels
struct D3DXMATRIX { float m[4][4]; };

D3DXMATRIX* __stdcall D3DXMatrixRotationZ(D3DXMATRIX* out, float angle);
D3DXMATRIX* __stdcall D3DXMatrixScaling(D3DXMATRIX* out, float sx, float sy, float sz);
D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* out, float x, float y, float z);
D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* out, const D3DXMATRIX* a, const D3DXMATRIX* b);

struct Transform {
  char pad_0[0x34];
  float sx, sy, sz;
  float angle;
  D3DXMATRIX mat;
  unsigned flags;
  void Build(float w, float h);
};

// FUNCTION: 00b89fea
void Transform::Build(float w, float h) {
  if (flags & 2) {
    D3DXMATRIX rot, scale, trans;
    D3DXMatrixRotationZ(&rot, angle * 3.1415927410125732 / 180.0);
    D3DXMatrixScaling(&scale, sx, sy, sz);
    D3DXMatrixTranslation(&trans, -w * 0.5, -h * 0.5, 0.0f);
    D3DXMatrixMultiply(&mat, &trans, &scale);
    D3DXMatrixMultiply(&mat, &mat, &rot);
    D3DXMatrixTranslation(&trans, w * 0.5, h * 0.5, 0.0f);
    D3DXMatrixMultiply(&mat, &mat, &trans);
    flags &= ~2u;
  }
}
