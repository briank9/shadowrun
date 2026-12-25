// STATUS: MATCH
// DOES: [Camera] Sets the kind at offset 0x14 to 2 and stores a reference to an object at offset 0x1c, or none, and a vector at offset 0x20.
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
