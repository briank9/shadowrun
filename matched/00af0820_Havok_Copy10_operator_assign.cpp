// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies 40 bytes from the argument to +0x00 and returns the object.
struct Copy10 {
  float v[8];
  int a;
  int b;
  Copy10& operator=(const Copy10& src);
};

// FUNCTION: 00af0820
Copy10& Copy10::operator=(const Copy10& src) {
  v[0] = src.v[0];
  v[1] = src.v[1];
  v[2] = src.v[2];
  v[3] = src.v[3];
  v[4] = src.v[4];
  v[5] = src.v[5];
  v[6] = src.v[6];
  v[7] = src.v[7];
  a = src.a;
  b = src.b;
  return *this;
}
