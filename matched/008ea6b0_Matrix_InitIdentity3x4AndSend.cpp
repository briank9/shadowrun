// STATUS: MATCH
// DOES: [Physics] Writes a header and a turn and place without any change (12 floats) to a stream.
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(const void* p, int n);
};
void Serialize_WriteHeader(Stream* s, int tag);
extern const float g_zero;
extern const float g_one;
struct __declspec(align(16)) Matrix34 {
  float m[12];
};
// FUNCTION: 008ea6b0
void Matrix_InitIdentity3x4AndSend(Stream* s, int tag) {
  Serialize_WriteHeader(s, tag);
  Matrix34 m;
  float z = g_zero, o = g_one;
  m.m[0] = o; m.m[1] = z; m.m[2] = z;
  m.m[3] = z; m.m[4] = o; m.m[5] = z;
  m.m[6] = z; m.m[7] = z; m.m[8] = o;
  m.m[9] = z; m.m[10] = z; m.m[11] = z;
  s->Write(&m, 0x30);
}
