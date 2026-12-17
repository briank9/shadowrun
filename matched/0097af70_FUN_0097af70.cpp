// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Ev97b {
  char pad[0x14];
  int type;
  int pad18;
  int val;
  float x;
  float y;
  float z;
  void Set(const int* p, const float* v);
};

// FUNCTION: 0097af70
void Ev97b::Set(const int* p, const float* v) {
  type = 2;
  if (p) val = p[1];
  else val = 0;
  x = v[0];
  y = v[1];
  z = v[2];
}
