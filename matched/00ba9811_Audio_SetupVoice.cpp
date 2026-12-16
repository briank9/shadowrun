// STATUS: 1.1% not attempted beyond a stub; x87 float code (fld/fstp/fcompp) throughout, odd address (0x00ba.... library) | improved from 0.6% by flags /O1 /Oy- /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Oy- /Gy
struct Voice {
  char pad_0[0x1c];
  int field_1c;
  int Setup(int* param_1, float param_2, int param_3);
};

// FUNCTION: 00ba9811
int Voice::Setup(int* param_1, float param_2, int param_3) {
  int local[5] = {0, 0, 0, 0, 0};
  if (param_1 == 0 || *param_1 == 0 || param_1[1] == 0) return -0x7ff8ffa9;
  if (((char*)this)[0x14] != 0) return -0x7fff0001;
  return (int)param_2 + param_3 + local[0];
}
