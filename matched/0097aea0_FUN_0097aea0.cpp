// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Ev97a {
  char pad[0x14];
  int type;
  int val;
  int pad1c;
  float x;
  float y;
  float z;
  void Set(const int* p, const float* v);
};

// FUNCTION: 0097aea0
void Ev97a::Set(const int* p, const float* v) {
  type = 1;
  if (p) val = p[1];
  else val = 0;
  x = v[0];
  y = v[1];
  z = v[2];
}
