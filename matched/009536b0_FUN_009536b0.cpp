// STATUS: 62.7%
// Vector20_Reserve: allocates n records of 0x14 bytes (length check first), sets begin/end/cap
void* __cdecl Mem_AllocBytes_953080(unsigned n);
void __cdecl Std_LengthError_952d60();

struct Vector20 {
  int pad_0;
  char* begin;  // +4
  char* end;    // +8
  char* cap;    // +0xc
  bool Reserve(unsigned n);
};

// FUNCTION: 009536b0
bool Vector20::Reserve(unsigned n) {
  begin = 0;
  end = 0;
  cap = 0;
  if (n == 0) {
    return false;
  }
  if (n > 0x0cccccccu) {
    Std_LengthError_952d60();
  }
  char* p = (char*)Mem_AllocBytes_953080(n);
  begin = p;
  end = p;
  cap = p + n * 0x14;
  return true;
}
