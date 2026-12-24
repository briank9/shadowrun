// STATUS: MATCH
// DOES: [Audio] Copies a matrix of 12 values into the object when the pointer is not null.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)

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
    unsigned int uSize = sizeof(mat);
    memcpy(mat.d, src->d, uSize);
  }
  return this;
}
