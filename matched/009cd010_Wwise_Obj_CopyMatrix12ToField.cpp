// STATUS: 73.3% lea edi / mov ecx order swapped before rep movsd
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Mat12 {
  int d[12];
};
struct Obj {
  char pad[0x1a8];
  Mat12 mat;
  Obj* CopyMatrix12ToField(const Mat12* src);
};

// FUNCTION: 009cd010
Obj* Obj::CopyMatrix12ToField(const Mat12* src) {
  if (src) {
    mat = *src;
  }
  return this;
}
