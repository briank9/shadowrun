// STATUS: MATCH
// DOES: [Camera] Sets the kind to 2, stores a reference to an object at offset 8, or none, and a vector at offset 0x24, and clears the flag at offset 0x30.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Ev978a {
  int type;
  int pad4;
  int val;
  char pad0c[0x18];
  float x;
  float y;
  float z;
  unsigned char flag;
  void Set(const int* p, const float* v);
};

// FUNCTION: 00978a60
void Ev978a::Set(const int* p, const float* v) {
  type = 2;
  if (p) val = p[1];
  else val = 0;
  x = v[0];
  y = v[1];
  z = v[2];
  *(volatile unsigned char*)&flag = 0;
}
