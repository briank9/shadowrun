// STATUS: 5.2% x87 float stores and ebp frame with 16-byte aligned stack (and esp,-0x10) are not reproduced; the loop body is a guess (Havok_dup calls)
// FLAGS: /O2 /Oy- /Gy /EHsc
struct SubShape {
  char pad_0[0x18];
  int count_18;
};

struct Part {
  char pad_0[0x4];
  int rawv4;
};

struct MeshShape {
  char pad_0[0x34];
  int field_34;
  int field_38;
  char pad_3c[0x50 - 0x3c];
  float field_50;
  void vf06(int param_2, float param_3, float* param_4);
};

void __cdecl Havok_dup(int a);

// FUNCTION: 00a62150
void MeshShape::vf06(int param_2, float param_3, float* param_4) {
  param_4[0] = 3.40282e+38f;
  param_4[1] = 3.40282e+38f;
  param_4[2] = 3.40282e+38f;
  param_4[3] = 0.0f;
  param_4[4] = -3.40282e+38f;
  param_4[5] = -3.40282e+38f;
  param_4[6] = -3.40282e+38f;
  param_4[7] = 0.0f;
  for (int i = 0; i < field_38; i++) {
    SubShape* s = (SubShape*)((char*)field_34 + i * 0x34);
    for (int j = 0; j < s->count_18; j++) {
      Havok_dup(param_2);
      Havok_dup(param_2);
      Havok_dup(param_2);
    }
  }
  param_3 = field_50 + param_3;
  param_4[0] = param_4[0] - param_3;
  param_4[1] = param_4[1] - param_3;
  param_4[2] = param_4[2] - param_3;
  param_4[3] = param_4[3] - param_3;
  param_4[4] = param_4[4] + param_3;
  param_4[5] = param_4[5] + param_3;
  param_4[6] = param_4[6] + param_3;
  param_4[7] = param_3 + param_4[7];
}
