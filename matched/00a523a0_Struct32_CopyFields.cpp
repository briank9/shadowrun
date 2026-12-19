// STATUS: MATCH (returns this (mov eax,ecx up front))
// FLAGS: /O2 /Gy /EHsc
// Struct32_CopyFields
struct S_00a523a0 {
  float d[8];
  S_00a523a0* CopyFields(const float* src);
};
// FUNCTION: 00a523a0
S_00a523a0* S_00a523a0::CopyFields(const float* src)
{
  float* dst = d;
  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
  dst[3] = src[3];
  dst[4] = src[4];
  dst[5] = src[5];
  dst[6] = src[6];
  dst[7] = src[7];
  return this;
}
