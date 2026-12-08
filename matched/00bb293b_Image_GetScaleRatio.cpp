// STATUS: MATCH
// FLAGS: /O1 /Gy

// FUNCTION: 00bb293b
int __stdcall Image_GetScaleRatio(int* param_1, float* param_2)
{
  int r;
  if (param_1 == 0) {
    r = 0x80000006;
  } else {
    *param_2 = ((float)(int)*(short*)(*param_1 + 0x29a) * *(float*)&param_1[2]) /
               (float)(int)*(short*)(*param_1 + 0x294);
    r = 0;
  }
  return r;
}
