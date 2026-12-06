// STATUS: 3.5% the copy order and fld/fstp match; the original keeps this in eax and src in ecx (we swap them). Struct assignment gives rep movsd (no match)
// FLAGS: /O2 /Gy
struct Blob {
  float field_0[12];
  unsigned int field_30;
  void CopyFromDwords(Blob* src);
};

// FUNCTION: 00b39580
void Blob::CopyFromDwords(Blob* src) {
  float* d = field_0;
  float* s = src->field_0;
  d[0] = s[0];
  d[1] = s[1];
  d[2] = s[2];
  d[3] = s[3];
  d[4] = s[4];
  d[5] = s[5];
  d[6] = s[6];
  d[7] = s[7];
  d[8] = s[8];
  d[9] = s[9];
  d[10] = s[10];
  d[11] = s[11];
  field_30 = src->field_30;
}
