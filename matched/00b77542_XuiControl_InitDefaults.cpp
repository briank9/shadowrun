// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of the data of an image presenter: fields zero, brush at its start values, matrix without change.
// NAME: XuiImagePresenter_ctorDefaults
// XuiControl_InitDefaults: constructor - member at +4 constructed, three ints zeroed, 4x4 matrix at +0x98 set to
// identity in the D3DXMatrixIdentity order (chained assignments).
struct Member4 {
  Member4();
  int data[0x88 / 4];
};

struct Matrix {
  float m[4][4];
};

__forceinline Matrix* MatrixIdentity(Matrix* pOut) {
  pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] =
  pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] =
  pOut->m[2][0] = pOut->m[2][1] = pOut->m[2][3] =
  pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
  pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
  return pOut;
}

struct XuiControl {
  int field0;
  Member4 sub;
  int a, b, c;
  Matrix mtx;
  XuiControl();
};

// FUNCTION: 00b77542
XuiControl::XuiControl() {
  a = 0;
  b = 0;
  c = 0;
  MatrixIdentity(&mtx);
}
