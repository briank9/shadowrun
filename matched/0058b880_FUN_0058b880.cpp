// STATUS: 0.0% partial: original begins with push ecx (dead slot) and sar/jne count test; not solved
// FLAGS: /O1 /Gy
struct Set58b8 {
  char pad_0[0x30];
  unsigned char flag;                                  // +0x30
  char pad_31[0x4b];
  char* begin;                                         // +0x7c
  char* end;                                           // +0x80
  bool HasAny();
};

// FUNCTION: 0058b880
bool Set58b8::HasAny() {
  if (flag) return true; if (begin == 0) return false; unsigned n = ((unsigned)end - (unsigned)begin) >> 2; return n != 0;
}
