// STATUS: MATCH (returns *this)
// FLAGS: /O2 /Gy
// DOES: [Shared] Copies a record of 13 values.
// NAME: CopyRecord_00b39580
struct Blob {
  float field_0[12];
  unsigned int field_30;
  Blob& CopyFromDwords(const Blob* src);
};

// FUNCTION: 00b39580
Blob& Blob::CopyFromDwords(const Blob* src) {
  field_0[0] = src->field_0[0];
  field_0[1] = src->field_0[1];
  field_0[2] = src->field_0[2];
  field_0[3] = src->field_0[3];
  field_0[4] = src->field_0[4];
  field_0[5] = src->field_0[5];
  field_0[6] = src->field_0[6];
  field_0[7] = src->field_0[7];
  field_0[8] = src->field_0[8];
  field_0[9] = src->field_0[9];
  field_0[10] = src->field_0[10];
  field_0[11] = src->field_0[11];
  field_30 = src->field_30;
  return *this;
}
