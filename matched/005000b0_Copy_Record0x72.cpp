// STATUS: MATCH
// DOES: [Map] Copies the record of an opening between two sectors.
// NAME: Portal_CopyRecord
struct Record {
  float f[11];      // +0x00..+0x28
  int pad_2c;       // +0x2c (not copied)
  float m[16];      // +0x30..+0x6c
  short s0;         // +0x70
  short s1;         // +0x72
  Record& operator=(const Record& o);
};

// FUNCTION: 005000b0
Record& Record::operator=(const Record& o) {
  f[0] = o.f[0];
  f[1] = o.f[1];
  f[2] = o.f[2];
  f[3] = o.f[3];
  f[4] = o.f[4];
  f[5] = o.f[5];
  f[6] = o.f[6];
  f[7] = o.f[7];
  f[8] = o.f[8];
  f[9] = o.f[9];
  f[10] = o.f[10];
  m[0] = o.m[0];
  m[1] = o.m[1];
  m[2] = o.m[2];
  m[3] = o.m[3];
  m[4] = o.m[4];
  m[5] = o.m[5];
  m[6] = o.m[6];
  m[7] = o.m[7];
  m[8] = o.m[8];
  m[9] = o.m[9];
  m[10] = o.m[10];
  m[11] = o.m[11];
  m[12] = o.m[12];
  m[13] = o.m[13];
  m[14] = o.m[14];
  m[15] = o.m[15];
  s0 = o.s0;
  s1 = o.s1;
  return *this;
}
