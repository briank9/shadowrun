// STATUS: 14.0% the copy path (if-body, goto) is laid out inline instead of out of line at the end; the 16 dot products are in the right order but the scheduling differs
// Matrix_ConcatTransform4x4: out = M * T (4x4 floats), products accumulated in double.
struct HandleTable {
  int __thiscall Lookup();
};

struct Struct64 {
  void __thiscall CopyFields(const float* src);
};

struct Matrix4Owner {
  char pad_0[0x150];
  int field_150;
  char pad_154[0x220 - 0x154];
  float M[16];
  char pad_260[0x558 - 0x260];
  HandleTable handle_table;
  void __thiscall BuildUvMatrix(float* out);
  void Matrix_ConcatTransform4x4(float* param_1);
};

// FUNCTION: 0054d740
void Matrix4Owner::Matrix_ConcatTransform4x4(float* param_1) {
  if (field_150 == 4) {
    if (handle_table.Lookup() != 0) goto copy_path;
  }
  {
  __declspec(align(16)) float T[16];
  BuildUvMatrix(T);
    param_1[0] = (float)((double)M[0] * (double)T[0] + (double)T[4] * (double)M[1] + (double)T[8] * (double)M[2] + (double)M[3] * (double)T[12]);
    param_1[4] = (float)((double)M[5] * (double)T[4] + (double)T[0] * (double)M[4] + (double)M[6] * (double)T[8] + (double)M[7] * (double)T[12]);
    param_1[8] = (float)((double)M[9] * (double)T[4] + (double)M[8] * (double)T[0] + (double)M[10] * (double)T[8] + (double)M[11] * (double)T[12]);
    param_1[12] = (float)((double)M[13] * (double)T[4] + (double)T[0] * (double)M[12] + (double)M[14] * (double)T[8] + (double)M[15] * (double)T[12]);
    param_1[1] = (float)((double)M[0] * (double)T[1] + (double)T[5] * (double)M[1] + (double)T[9] * (double)M[2] + (double)M[3] * (double)T[13]);
    param_1[5] = (float)((double)M[5] * (double)T[5] + (double)T[1] * (double)M[4] + (double)M[6] * (double)T[9] + (double)M[7] * (double)T[13]);
    param_1[9] = (float)((double)M[9] * (double)T[5] + (double)M[8] * (double)T[1] + (double)M[10] * (double)T[9] + (double)M[11] * (double)T[13]);
    param_1[13] = (float)((double)M[13] * (double)T[5] + (double)T[1] * (double)M[12] + (double)M[14] * (double)T[9] + (double)M[15] * (double)T[13]);
    param_1[2] = (float)((double)M[0] * (double)T[2] + (double)T[6] * (double)M[1] + (double)T[10] * (double)M[2] + (double)M[3] * (double)T[14]);
    param_1[6] = (float)((double)M[5] * (double)T[6] + (double)T[2] * (double)M[4] + (double)M[6] * (double)T[10] + (double)M[7] * (double)T[14]);
    param_1[10] = (float)((double)M[9] * (double)T[6] + (double)M[8] * (double)T[2] + (double)M[10] * (double)T[10] + (double)M[11] * (double)T[14]);
    param_1[14] = (float)((double)M[13] * (double)T[6] + (double)T[2] * (double)M[12] + (double)M[14] * (double)T[10] + (double)M[15] * (double)T[14]);
    param_1[3] = (float)((double)M[0] * (double)T[3] + (double)T[7] * (double)M[1] + (double)T[11] * (double)M[2] + (double)M[3] * (double)T[15]);
    param_1[7] = (float)((double)T[7] * (double)M[5] + (double)T[3] * (double)M[4] + (double)M[6] * (double)T[11] + (double)T[15] * (double)M[7]);
    param_1[11] = (float)((double)M[9] * (double)T[7] + (double)M[8] * (double)T[3] + (double)T[11] * (double)M[10] + (double)M[11] * (double)T[15]);
    param_1[15] = (float)((double)T[7] * (double)M[13] + (double)T[3] * (double)M[12] + (double)M[14] * (double)T[11] + (double)T[15] * (double)M[15]);
  }
  return;
copy_path:
  reinterpret_cast<Struct64*>(param_1)->CopyFields(&M[0]);
}
